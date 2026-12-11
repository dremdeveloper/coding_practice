#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""코딩 실습 채점기.

사이트와 같은 규칙으로 C 코드를 컴파일하고 케이스를 돌려 결과를 비교합니다.

  python3 tools/judge.py                      # 전체 점검(정답 통과, 틀린 풀이 걸러짐, 책 예제, 시작 코드)
  python3 tools/judge.py ch05_p02             # 한 문제를 정답 코드로 확인
  python3 tools/judge.py ch05_p02 --src my.c  # 내 코드로 확인
  python3 tools/judge.py --practice           # 실전 문제만
  python3 tools/judge.py --examples           # 책 예제만
"""
import argparse, json, os, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
FLAGS = ['-std=c11', '-O0', '-fsanitize=null,bounds', '-fsanitize-trap=all']
TIME_LIMIT = 3.0
OUTPUT_LIMIT = 64 * 1024


def pick_cc():
    cc = os.environ.get('CC')
    if cc: return cc
    for c in ('clang', 'gcc', 'cc'):
        if shutil.which(c): return c
    sys.exit('C 컴파일러(clang 또는 gcc)를 찾지 못했습니다.')


CC = None


def norm(s):
    """줄 끝 공백과 마지막 빈 줄만 무시합니다. 줄 앞 공백은 비교합니다."""
    lines = [l.rstrip() for l in s.replace('\r\n', '\n').split('\n')]
    while lines and lines[-1] == '':
        lines.pop()
    return lines


def compile_c(src, workdir):
    exe = os.path.join(workdir, 'a.out')
    r = subprocess.run([CC, *FLAGS, src, '-o', exe, '-lm'], capture_output=True, text=True)
    if r.returncode != 0:
        return None, r.stderr
    return exe, r.stderr


def run(exe, stdin_text):
    try:
        r = subprocess.run([exe], input=stdin_text.encode(), capture_output=True, timeout=TIME_LIMIT)
    except subprocess.TimeoutExpired:
        return 'TLE', '', None
    out = r.stdout.decode('utf-8', 'replace')
    if len(r.stdout) > OUTPUT_LIMIT:
        return 'OLE', out, r.returncode
    return 'OK', out, r.returncode


def describe(rc):
    if rc is None: return ''
    if rc < 0: return f'신호 {-rc}로 비정상 종료(배열 범위 밖 접근, NULL 포인터, 스택 오버플로 등)'
    return f'종료 코드 {rc}'


def first_diff(got, exp):
    g, e = norm(got), norm(exp)
    for i in range(max(len(g), len(e))):
        a = g[i] if i < len(g) else '(출력 없음)'
        b = e[i] if i < len(e) else '(출력 없음)'
        if a != b:
            return f'{i + 1}번째 줄\n      내 출력: {a!r}\n      기대 출력: {b!r}'
    return ''


def load_meta(path):
    return json.load(open(os.path.join(ROOT, path, 'meta.json'), encoding='utf-8'))


def judge_practice(pid, src, verbose=True):
    d = os.path.join(ROOT, 'practice', pid)
    tdir = os.path.join(d, 'tests')
    names = {}
    for line in open(os.path.join(tdir, 'cases.tsv'), encoding='utf-8').read().splitlines()[1:]:
        no, kind, name = line.split('\t')
        names[no] = (kind, name)
    with tempfile.TemporaryDirectory() as wd:
        exe, err = compile_c(src, wd)
        if not exe:
            return dict(ok=False, passed=0, total=len(names), first=('컴파일 오류', err.strip()[:2000]))
        passed = 0; first = None
        for no in sorted(names):
            inp = open(os.path.join(tdir, no + '.in'), encoding='utf-8').read()
            exp = open(os.path.join(tdir, no + '.out'), encoding='utf-8').read()
            st, out, rc = run(exe, inp)
            if st == 'TLE': why = '시간 초과(3초)'
            elif st == 'OLE': why = '출력 초과(64KB)'
            elif rc != 0: why = '실행 오류: ' + describe(rc)
            elif norm(out) != norm(exp): why = '틀렸습니다: ' + first_diff(out, exp)
            else: passed += 1; continue
            if first is None:
                first = (f'{no}번 케이스({names[no][0]}) "{names[no][1]}"', why)
        return dict(ok=passed == len(names), passed=passed, total=len(names), first=first)


def judge_example(eid, src):
    d = os.path.join(ROOT, 'examples', eid)
    meta = load_meta(os.path.join('examples', eid))
    stdin = open(os.path.join(d, 'input.txt'), encoding='utf-8').read() if meta.get('stdin') else ''
    with tempfile.TemporaryDirectory() as wd:
        exe, err = compile_c(src, wd)
        if not exe:
            return dict(ok=False, first=('컴파일 오류', err.strip()[:2000]))
        st, out, rc = run(exe, stdin)
    mode = meta['judge']
    if st == 'TLE': return dict(ok=False, first=('실행', '시간 초과(3초)'))
    if mode == 'crash':
        return dict(ok=rc != 0, first=None if rc != 0 else ('실행', '비정상 종료해야 하는 예제인데 정상 종료했습니다'))
    if rc is not None and rc < 0:
        return dict(ok=False, first=('실행', '실행 오류: ' + describe(rc)))
    if mode == 'run':
        return dict(ok=rc == 0, first=None if rc == 0 else ('실행', '실행 오류: ' + describe(rc)))
    if mode == 'compare' and rc != 0:
        return dict(ok=False, first=('실행', '실행 오류: ' + describe(rc)))
    exp = open(os.path.join(d, 'expected.txt'), encoding='utf-8').read()
    if norm(out) != norm(exp):
        return dict(ok=False, first=('출력', '틀렸습니다: ' + first_diff(out, exp)))
    return dict(ok=True, first=None)


def check_starter(eid):
    """시작 코드는 그대로 컴파일되고 3초 안에 끝나야 합니다(출력은 보지 않음)."""
    d = os.path.join(ROOT, 'examples', eid)
    meta = load_meta(os.path.join('examples', eid))
    stdin = open(os.path.join(d, 'input.txt'), encoding='utf-8').read() if meta.get('stdin') else ''
    with tempfile.TemporaryDirectory() as wd:
        exe, err = compile_c(os.path.join(d, 'starter.c'), wd)
        if not exe:
            return dict(ok=False, first=('컴파일 오류', err.strip()[:2000]))
        st, out, rc = run(exe, stdin)
    if st == 'TLE': return dict(ok=False, first=('실행', '시간 초과(3초)'))
    if rc is not None and rc < 0 and meta['judge'] != 'crash':
        return dict(ok=False, first=('실행', '실행 오류: ' + describe(rc)))
    return dict(ok=True, first=None)


def all_ids(kind):
    return sorted(x for x in os.listdir(os.path.join(ROOT, kind)) if os.path.isdir(os.path.join(ROOT, kind, x)))


def show(label, res, expect_ok=True, extra=''):
    good = res['ok'] == expect_ok
    mark = '통과' if good else '실패'
    print(f'[{mark}] {label}{extra}')
    if not good and res.get('first'):
        where, why = res['first']
        print(f'    {where}: {why}')
    return good


def main():
    global CC, TIME_LIMIT
    ap = argparse.ArgumentParser(description='코딩 실습 채점기')
    ap.add_argument('ids', nargs='*', help='문제 ID(예: ch05_p02, 15_kruskal). 비우면 전체')
    ap.add_argument('--src', help='채점할 내 C 파일(문제 ID 하나와 함께)')
    ap.add_argument('--practice', action='store_true', help='실전 문제만')
    ap.add_argument('--examples', action='store_true', help='책 예제만')
    ap.add_argument('--no-wrong', action='store_true', help='틀린 풀이 점검을 건너뜀')
    ap.add_argument('--time-limit', type=float, default=TIME_LIMIT)
    a = ap.parse_args()
    CC = pick_cc(); TIME_LIMIT = a.time_limit
    print(f'컴파일러: {CC} {" ".join(FLAGS)}\n')

    if a.src:
        if len(a.ids) != 1: sys.exit('--src는 문제 ID 하나와 함께 쓰세요.')
        pid = a.ids[0]; src = os.path.abspath(a.src)
        if os.path.isdir(os.path.join(ROOT, 'practice', pid)):
            r = judge_practice(pid, src)
            ok = show(f'{pid} {load_meta("practice/" + pid)["title"]}', r, extra=f'  {r["passed"]}/{r["total"]}')
        else:
            ok = show(pid, judge_example(pid, src))
        sys.exit(0 if ok else 1)

    pr_ids = all_ids('practice'); ex_ids = all_ids('examples')
    if a.ids:
        pr_ids = [i for i in a.ids if i in pr_ids]; ex_ids = [i for i in a.ids if i in ex_ids]
        unknown = set(a.ids) - set(pr_ids) - set(ex_ids)
        if unknown: sys.exit('없는 문제 ID: ' + ', '.join(sorted(unknown)))
    elif a.practice: ex_ids = []
    elif a.examples: pr_ids = []

    bad = 0
    with ThreadPoolExecutor(max_workers=os.cpu_count() or 2) as ex:
        if pr_ids:
            print('== 실전 문제: 정답 코드는 모든 케이스를 통과해야 합니다')
            res = list(ex.map(lambda p: judge_practice(p, os.path.join(ROOT, 'practice', p, 'solution.c')), pr_ids))
            for p, r in zip(pr_ids, res):
                bad += not show(f'{p} {load_meta("practice/" + p)["title"]}', r, extra=f'  {r["passed"]}/{r["total"]}')
            if not a.no_wrong:
                print('\n== 실전 문제: 틀린 풀이는 공개 예제를 통과하고 숨은 케이스에서 걸려야 합니다')
                res = list(ex.map(lambda p: judge_practice(p, os.path.join(ROOT, 'practice', p, 'wrong.c')), pr_ids))
                for p, r in zip(pr_ids, res):
                    caught = not r['ok']
                    pub_ok = r['first'] is None or not r['first'][0].startswith('00번')
                    good = caught and pub_ok and r['first'][0] != '컴파일 오류'
                    print(f'[{"통과" if good else "실패"}] {p} 틀린 풀이  {r["passed"]}/{r["total"]}'
                          + (f'  처음 걸린 곳: {r["first"][0]}' if r['first'] else '  (걸러지지 않음)'))
                    bad += not good
        if ex_ids:
            print('\n== 책 예제: 완성 코드')
            res = list(ex.map(lambda e: judge_example(e, os.path.join(ROOT, 'examples', e, 'solution.c')), ex_ids))
            for e, r in zip(ex_ids, res):
                bad += not show(f'{e} ({load_meta("examples/" + e)["judge"]})', r)
            print('\n== 책 예제: 시작 코드는 그대로 컴파일되고 실행이 끝나야 합니다')
            res = list(ex.map(check_starter, ex_ids))
            for e, r in zip(ex_ids, res):
                bad += not show(f'{e} 시작 코드', r)
    print(f'\n결과: 실패 {bad}개')
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
