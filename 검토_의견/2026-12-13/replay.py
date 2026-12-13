"""2026-12-13 추가 실험. 저장소의 C 파일을 읽어 임시 폴더에서 컴파일하고 실행한다."""
from pathlib import Path
import re
import subprocess
import sys
from tempfile import TemporaryDirectory

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT))
import run_tests as judge


def practice():
    print("실전 문제 | 예제 출력을 반복했을 때 추가 케이스 중 출력이 다른 번호")
    for folder in sorted(ROOT.glob("*장_*/실전*")):
        cases = sorted((folder / "tests").glob("*.out"), key=lambda p: int(p.stem))
        sample = judge.norm((folder / "tests/1.out").read_text(encoding="utf-8"))
        rejected = [p.stem for p in cases if judge.norm(p.read_text(encoding="utf-8")) != sample]
        print(folder.parent.name[:3], folder.name, ", ".join(rejected) or "없음")


def run(source, wd, data=""):
    path = Path(wd) / "test.c"
    path.write_text(source, encoding="utf-8")
    status, output, code = judge.run_one(str(path), data, wd)
    if status != "OK" or code:
        raise RuntimeError((status, code, output))
    return output


def boundaries(wd):
    print("\n실전 문제 | 제약 안에서 만든 추가 입력")
    sparse, = ROOT.glob("03장_*/실전01_*/solution.c")
    data = "100 100 10000\n" + "".join(
        f"{r} {c} -1000000\n" for r in range(100) for c in range(100)
    )
    result = run(sparse.read_text(encoding="utf-8"), wd, data)
    if result != data:
        raise ValueError("대칭 행렬을 전치한 결과가 입력과 다릅니다.")
    print("03장 실전01", len(result.encode("utf-8")), "바이트")
    for key, data in [
        ("07장_*/실전01_*", "6\n1 2 3 -1 4 -1\n"),
        ("11장_*/실전02_*", "2 3\n0 1 1\n0 1 9\n1 0 2\n0\n"),
        ("13장_*/실전02_*", "3 2\n3 0 2\n"),
    ]:
        src, = ROOT.glob(key + "/solution.c")
        result = run(src.read_text(encoding="utf-8"), wd, data)
        print(src.parent.parent.name[:3], src.parent.name[:4], repr(data), "→", repr(result))


def special(wd):
    print("\n실행 확인 | 완성 코드와 시작 코드의 종료 상태 및 출력")
    for example in ("array_vs_pointer", "struct_define", "malloc_free", "sum_recursive",
                    "array_stack", "linked_list_stack"):
        folder, = ROOT.glob("*장_*/예제_" + example)
        for filename in ("solution.c", "starter.c"):
            status, out, code = judge.run_one(str(folder / filename), "", wd)
            if status != "OK":
                raise RuntimeError((status, out))
            if example == "malloc_free" and code == 0:
                out = re.sub(r"0x[\da-fA-F]+", "[주소]", out)
            print(example, filename, code, repr(out), sep=" | ")


if __name__ == "__main__":
    if not judge.CC:
        sys.exit("Clang 또는 GCC가 필요합니다.")
    print(subprocess.check_output([judge.CC, "--version"], text=True).splitlines()[0])
    print(*judge.FLAGS)
    practice()
    with TemporaryDirectory() as wd:
        boundaries(wd)
        special(wd)
