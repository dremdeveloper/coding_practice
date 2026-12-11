# 15장 책 예제 · kruskal

> **홈페이지 위치**: 15장 그리디 › 책 예제 · kruskal  
> **저장소 ID**: `15_kruskal` · 원고 파일 `15_kruskal.c`  
> **시작 코드**: 핵심 함수 본문 비우기 (비운 부분: find_root, union_sets, kruskal)

원고 대비 바뀐 점: `compare_edges`가 가중치가 같은 간선을 시작 정점, 끝 정점 순으로 비교합니다. qsort 구현이 달라도 출력 순서가 같게 하려는 수정입니다(수정 요청서 3-3).

## 채점

`expected.txt`와 출력을 비교합니다(줄 끝 공백과 마지막 빈 줄만 무시).

## 파일

| 파일 | 내용 |
| --- | --- |
| `starter.c` | 사이트의 시작 코드 |
| `solution.c` | 완성 코드(원고 기준) |
| `expected.txt` | 기대 출력 |

```bash
python3 tools/judge.py 15_kruskal
python3 tools/judge.py 15_kruskal --src my.c
```
