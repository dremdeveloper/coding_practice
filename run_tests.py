#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""코딩 실습 테스트

  python3 run_tests.py                    # 전체: 정답 코드 채점과 시작 코드 확인
  python3 run_tests.py 05장               # 이름에 '05장'이 들어간 문제만
  python3 run_tests.py 실전02_괄호 --src my.c   # 한 문제를 내 코드로(시작 코드 확인은 건너뜀)
"""
import argparse, glob, os, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.abspath(__file__))
FLAGS = ['-std=c11', '-O0', '-fsanitize=null,bounds', '-fsanitize-trap=all']
TIME_LIMIT = 3

# 출력 비교가 아닌 방식으로 채점하는 책 예제
SPECIAL = {
    '예제_malloc_free': 'run',              # 주소를 출력하므로 정상 종료만 확인
    '예제_sum_recursive': 'crash',          # 스택 오버플로를 보여 주는 예제라 비정상 종료해야 통과
    '예제_array_stack': 'ignore_exit',      # 일부러 종료 코드 1로 끝남. 출력만 비교
    '예제_linked_list_stack': 'ignore_exit',
}

CC = os.environ.get('CC') or next((c for c in ('clang', 'gcc', 'cc') if shutil.which(c)), None)


def norm(s):
    """줄 끝 공백과 마지막 빈 줄만 무시하고, 줄 앞 공백은 비교한다."""
    lines = [l.rstrip() for l in s.replace('\r\n', '\n').split('\n')]
    while lines and not lines[-1]:
        lines.pop()
    return lines


def run_one(src, stdin, wd):
    exe = os.path.join(wd, 'a.out')
    c = subprocess.run([CC, *FLAGS, src, '-o', exe, '-lm'], capture_output=True, text=True)
    if c.returncode:
        return 'CE', c.stderr, None
    try:
        r = subprocess.run([exe], input=stdin.encode(), capture_output=True, timeout=TIME_LIMIT)
    except subprocess.TimeoutExpired:
        return 'TLE', '', None
    return 'OK', r.stdout.decode('utf-8', 'replace'), r.returncode


def diff(got, exp):
    g, e = norm(got), norm(exp)
    for i in range(max(len(g), len(e))):
        a = g[i] if i < len(g) else '(없음)'
        b = e[i] if i < len(e) else '(없음)'
        if a != b:
            return f'{i + 1}번째 줄이 다름. 출력 {a!r}, 기대 {b!r}'
    return ''


def check_starter(folder):
    """시작 코드가 컴파일되고 시간 안에 끝나는지 확인한다.
    실전 문제는 실행 오류 없이 끝나야 하고, 모든 케이스를 통과하면 안 된다(정답이 들어 있다는 뜻)."""
    src = os.path.join(folder, 'starter.c')
    if not os.path.exists(src):
        return False, '시작 코드 없음'
    practice = os.path.basename(folder).startswith('실전')
    if practice:
        ins = sorted(glob.glob(os.path.join(folder, 'tests', '*.in')), key=lambda p: int(os.path.basename(p)[:-3]))
    else:
        inp = os.path.join(folder, 'input.txt')
        ins = [inp if os.path.exists(inp) else None]
    all_pass = True
    with tempfile.TemporaryDirectory() as wd:
        for i in ins:
            st, out, rc = run_one(src, open(i, encoding='utf-8').read() if i else '', wd)
            if st == 'CE': return False, '시작 코드 컴파일 오류\n' + out.strip()
            if st == 'TLE': return False, '시작 코드 시간 초과'
            if not practice: return True, ''
            if rc: return False, f'시작 코드 실행 오류(케이스 {os.path.basename(i)[:-3]}, 종료 코드 {rc})'
            if norm(out) != norm(open(i[:-3] + '.out', encoding='utf-8').read()): all_pass = False
    if all_pass: return False, '시작 코드가 모든 케이스를 통과함(정답이 들어 있음)'
    return True, ''


def check_all(folder, src=None):
    ok, msg = check(folder, src)
    if src or not ok:
        return ok, msg
    sok, smsg = check_starter(folder)
    if not sok:
        return False, smsg
    return True, msg + ' · 시작 코드 확인'


def check(folder, src=None):
    name = os.path.basename(folder)
    src = src or os.path.join(folder, 'solution.c')
    with tempfile.TemporaryDirectory() as wd:
        if name.startswith('실전'):
            ins = sorted(glob.glob(os.path.join(folder, 'tests', '*.in')), key=lambda p: int(os.path.basename(p)[:-3]))
            for i in ins:
                no = os.path.basename(i)[:-3]
                st, out, rc = run_one(src, open(i, encoding='utf-8').read(), wd)
                if st == 'CE': return False, '컴파일 오류\n' + out.strip()
                if st == 'TLE': return False, f'케이스 {no}: 시간 초과'
                if rc: return False, f'케이스 {no}: 실행 오류(종료 코드 {rc})'
                exp = open(i[:-3] + '.out', encoding='utf-8').read()
                if norm(out) != norm(exp): return False, f'케이스 {no}: ' + diff(out, exp)
            return True, f'{len(ins)}개 케이스 통과'
        mode = SPECIAL.get(name, 'compare')
        inp = os.path.join(folder, 'input.txt')
        st, out, rc = run_one(src, open(inp, encoding='utf-8').read() if os.path.exists(inp) else '', wd)
        if st == 'CE': return False, '컴파일 오류\n' + out.strip()
        if st == 'TLE': return False, '시간 초과'
        if mode == 'crash': return (rc != 0), ('비정상 종료 확인' if rc else '비정상 종료해야 하는데 정상 종료함')
        if rc and (mode != 'ignore_exit' or rc < 0): return False, f'실행 오류(종료 코드 {rc})'
        if mode == 'run': return True, '정상 종료 확인'
        exp = open(os.path.join(folder, 'expected.txt'), encoding='utf-8').read()
        if norm(out) != norm(exp): return False, diff(out, exp)
        return True, '출력 일치'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('filter', nargs='?', default='', help='폴더 이름의 일부(예: 05장, 실전02_괄호)')
    ap.add_argument('--src', help='정답 대신 채점할 내 C 파일')
    a = ap.parse_args()
    if not CC: sys.exit('clang이나 gcc가 필요합니다.')
    folders = sorted(d for d in glob.glob(os.path.join(ROOT, '*장_*', '*')) if os.path.isdir(d))
    folders = [d for d in folders if a.filter in os.path.relpath(d, ROOT)]
    if not folders: sys.exit('맞는 문제가 없습니다.')
    if a.src and len(folders) != 1: sys.exit('--src를 쓸 때는 문제가 하나만 걸리도록 이름을 적어 주세요.')
    print(f'컴파일러: {CC} {" ".join(FLAGS)}')
    with ThreadPoolExecutor(os.cpu_count() or 2) as ex:
        res = list(ex.map(lambda d: check_all(d, a.src and os.path.abspath(a.src)), folders))
    bad = 0
    for d, (ok, msg) in zip(folders, res):
        print(f'[{"통과" if ok else "실패"}] {os.path.relpath(d, ROOT)}: {msg}')
        bad += not ok
    print(f'\n{len(folders)}개 중 실패 {bad}개')
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
