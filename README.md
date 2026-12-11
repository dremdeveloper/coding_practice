# 바로바로 자료구조 알고리즘 C언어 편 · 코딩 실습 문제

『바로바로 자료구조 알고리즘 C언어 편』(골든래빗) 코딩 실습 사이트([goldenrabbit.co.kr/coding-practice](https://goldenrabbit.co.kr/coding-practice))에 올리는 문제의 최종본입니다. 실전 문제 28개와 책 예제 60개가 있고, 문제마다 사이트에 넣을 문장, 시작 코드, 정답 코드, 입출력 케이스가 함께 들어 있습니다.

## 홈페이지 문항과 맞추는 방법

문제 폴더마다 `meta.json`이 있고, 그 안의 `site_label`이 사이트에서 보이는 위치입니다. 예를 들어 `practice/ch05_p02/meta.json`의 `site_label`은 `05장 스택 › 실전 문제 02 · 괄호 유효성 검사하기`입니다. 각 폴더의 README.md 맨 위에도 **홈페이지 위치**로 같은 내용을 적었습니다. 전체 목록은 아래 표와 `problems.json`에 있습니다.

- 실전 문제 ID: `chXX_pYY` (XX는 장, YY는 그 장의 실전 문제 번호)
- 책 예제 ID: `XX_파일이름` (원고의 예제 파일 이름에서 .c를 뺀 것)

## 폴더

```
practice/chXX_pYY/   실전 문제
  README.md          사이트에 넣을 문제 문장(문제, 입력, 출력, 제약, 예제, 도전 과제)
  meta.json          홈페이지 위치(site_label), 케이스 수, 채점 규칙
  starter.c          사이트의 시작 코드
  solution.c         정답 코드
  wrong.c            흔한 실수를 넣은 틀린 풀이(숨은 케이스에서 걸려야 함)
  tests/NN.in, NN.out  케이스 입력과 기대 출력. 00번이 공개 예제, 01번부터 숨은 케이스
  tests/cases.tsv    케이스 이름
examples/XX_name/    책 예제
  README.md, meta.json, starter.c, solution.c, expected.txt(기대 출력), input.txt(표준 입력이 있을 때)
tools/judge.py       채점기
problems.json        전체 문제 목록
```

## 테스트

clang이나 gcc, Python 3만 있으면 됩니다.

```bash
python3 tools/judge.py                       # 전체 점검
python3 tools/judge.py ch05_p02              # 한 문제를 정답 코드로 확인
python3 tools/judge.py ch05_p02 --src my.c   # 내 코드로 확인
python3 tools/judge.py --practice            # 실전 문제만
python3 tools/judge.py --examples            # 책 예제만
CC=gcc python3 tools/judge.py                # 컴파일러 지정
```

전체 점검은 네 가지를 확인합니다.

1. 실전 문제 정답 코드 28개가 케이스 203개(공개 28개, 숨은 175개)를 모두 통과하는가
2. 틀린 풀이 28개가 공개 예제는 통과하고 숨은 케이스에서 걸러지는가
3. 책 예제 완성 코드 60개가 기대 출력과 같은가
4. 책 예제 시작 코드 60개가 그대로 컴파일되고 실행이 끝나는가

푸시하거나 풀 리퀘스트를 열면 GitHub Actions가 clang과 gcc로 전체 점검을 돌립니다(`.github/workflows/judge.yml`). 케이스나 정답을 고친 뒤에는 이 점검이 통과하는지 확인해 주세요.

## 채점 규칙

사이트에 요청한 규칙과 같게 맞췄습니다.

- 컴파일 옵션: `-std=c11 -O0 -fsanitize=null,bounds -fsanitize-trap=all`. 배열 범위 밖 접근과 NULL 포인터 사용을 실행 오류로 잡습니다.
- 출력 비교: 줄 끝 공백과 마지막 빈 줄만 무시합니다. 줄 앞 공백은 비교합니다.
- 시간 제한 3초, 출력 64KB.
- 사이트는 32비트(wasm32) 환경이라 `long`도 4바이트입니다. PC는 보통 `long`이 8바이트라, `long`으로 푼 코드가 PC에서는 통과하고 사이트에서는 틀릴 수 있습니다(08장 실전 02).

책 예제 중 네 개는 채점 방식이 다릅니다.

- `02_malloc_free`: 주소를 출력하므로 출력은 비교하지 않고 정상 종료만 확인합니다.
- `02_sum_recursive`: 스택 오버플로를 보여 주는 예제라 비정상 종료하면 통과입니다.
- `05_array_stack`, `05_linked_list_stack`: 일부러 종료 코드 1로 끝나므로 종료 코드는 보지 않고 출력만 비교합니다.

## 원고와 다른 점

- `15_kruskal`: `compare_edges`가 가중치가 같은 간선을 시작 정점, 끝 정점 순으로 비교합니다. 원고 코드는 가중치만 비교해 qsort 구현에 따라 간선 순서가 바뀝니다.
- `11_dijkstra`, `11_bellman_ford`, `11_floyd_warshall`, `14_climb_stairs`: 원고의 출력 결과에는 입력한 줄이 섞여 있어, 입력은 `input.txt`로, 출력은 `expected.txt`로 나눴습니다.
- `08_max_heap_priority_queue`: 원고의 max_heap.c와 priority_queue.c를 원고 설명대로 이어 붙인 한 문항입니다.

## 실전 문제 목록

| ID | 홈페이지 위치 | 케이스 |
| --- | --- | --- |
| [`ch02_p01`](practice/ch02_p01) | 02장 자료구조를 위한 C언어 문법 › 실전 문제 01 · 포인터로 배열 뒤집기 | 공개 1 + 숨김 6 |
| [`ch02_p02`](practice/ch02_p02) | 02장 자료구조를 위한 C언어 문법 › 실전 문제 02 · 평균 이상인 학생 찾기 | 공개 1 + 숨김 6 |
| [`ch03_p01`](practice/ch03_p01) | 03장 배열의 활용 › 실전 문제 01 · 희소 행렬 전치하기 | 공개 1 + 숨김 6 |
| [`ch03_p02`](practice/ch03_p02) | 03장 배열의 활용 › 실전 문제 02 · 두 다항식 더하기 | 공개 1 + 숨김 6 |
| [`ch04_p01`](practice/ch04_p01) | 04장 연결 리스트 › 실전 문제 01 · 다항식 덧셈하기 | 공개 1 + 숨김 6 |
| [`ch05_p01`](practice/ch05_p01) | 05장 스택 › 실전 문제 01 · 2진수 변환하기 | 공개 1 + 숨김 7 |
| [`ch05_p02`](practice/ch05_p02) | 05장 스택 › 실전 문제 02 · 괄호 유효성 검사하기 | 공개 1 + 숨김 6 |
| [`ch05_p03`](practice/ch05_p03) | 05장 스택 › 실전 문제 03 · 후위 표기식 계산하기 | 공개 1 + 숨김 8 |
| [`ch06_p01`](practice/ch06_p01) | 06장 큐 › 실전 문제 01 · 공용 프린터 대기열 처리하기 | 공개 1 + 숨김 6 |
| [`ch07_p01`](practice/ch07_p01) | 07장 트리 › 실전 문제 01 · 배열 트리의 높이와 리프 노드 수 구하기 | 공개 1 + 숨김 7 |
| [`ch07_p02`](practice/ch07_p02) | 07장 트리 › 실전 문제 02 · 이진 탐색 트리에서 범위 안의 키 찾기 | 공개 1 + 숨김 6 |
| [`ch08_p01`](practice/ch08_p01) | 08장 우선순위 큐와 힙 › 실전 문제 01 · K번째로 큰 수 찾기 | 공개 1 + 숨김 6 |
| [`ch08_p02`](practice/ch08_p02) | 08장 우선순위 큐와 힙 › 실전 문제 02 · 카드 묶음 합치기 | 공개 1 + 숨김 6 |
| [`ch09_p01`](practice/ch09_p01) | 09장 정렬 › 실전 문제 01 · 회의 일정 겹침 확인하기 | 공개 1 + 숨김 6 |
| [`ch09_p02`](practice/ch09_p02) | 09장 정렬 › 실전 문제 02 · 성적순으로 정렬하기 | 공개 1 + 숨김 6 |
| [`ch10_p01`](practice/ch10_p01) | 10장 그래프 › 실전 문제 01 · 연결 요소 개수 세기 | 공개 1 + 숨김 6 |
| [`ch10_p02`](practice/ch10_p02) | 10장 그래프 › 실전 문제 02 · 사이클 찾기 | 공개 1 + 숨김 7 |
| [`ch10_p03`](practice/ch10_p03) | 10장 그래프 › 실전 문제 03 · 미로의 최소 이동 횟수 찾기 | 공개 1 + 숨김 6 |
| [`ch11_p01`](practice/ch11_p01) | 11장 최단 경로 › 실전 문제 01 · 모든 마을에 소식이 전해지는 시간 구하기 | 공개 1 + 숨김 6 |
| [`ch11_p02`](practice/ch11_p02) | 11장 최단 경로 › 실전 문제 02 · 왕복 거리가 가장 먼 마을 찾기 | 공개 1 + 숨김 6 |
| [`ch12_p01`](practice/ch12_p01) | 12장 백트래킹 › 실전 문제 01 · 순열 만들기 | 공개 1 + 숨김 6 |
| [`ch12_p02`](practice/ch12_p02) | 12장 백트래킹 › 실전 문제 02 · 올바른 괄호 문자열 만들기 | 공개 1 + 숨김 6 |
| [`ch13_p01`](practice/ch13_p01) | 13장 해시 › 실전 문제 01 · 단어 등장 횟수 세기 | 공개 1 + 숨김 6 |
| [`ch13_p02`](practice/ch13_p02) | 13장 해시 › 실전 문제 02 · 합이 목푯값인 두 수 찾기 | 공개 1 + 숨김 6 |
| [`ch14_p01`](practice/ch14_p01) | 14장 동적 계획법 › 실전 문제 01 · 동전 개수 최소화하기 | 공개 1 + 숨김 6 |
| [`ch14_p02`](practice/ch14_p02) | 14장 동적 계획법 › 실전 문제 02 · 숫자 삼각형의 최대 경로 합 | 공개 1 + 숨김 6 |
| [`ch15_p01`](practice/ch15_p01) | 15장 그리디 › 실전 문제 01 · 회의실 배정하기 | 공개 1 + 숨김 8 |
| [`ch15_p02`](practice/ch15_p02) | 15장 그리디 › 실전 문제 02 · 기다리는 시간 줄이기 | 공개 1 + 숨김 6 |

## 책 예제 목록

| ID | 홈페이지 위치 | 시작 코드 | 채점 |
| --- | --- | --- | --- |
| [`02_array_sum`](examples/02_array_sum) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · array_sum | main의 핵심 문장 비우기 | 출력 비교 |
| [`02_array_vs_pointer`](examples/02_array_vs_pointer) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · array_vs_pointer | 완성 코드 그대로(실행해 보는 예제) | 출력 비교 |
| [`02_call_by_value`](examples/02_call_by_value) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · call_by_value | 완성 코드 그대로(실행해 보는 예제) | 출력 비교 |
| [`02_fibonacci_recursive`](examples/02_fibonacci_recursive) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · fibonacci_recursive | 핵심 함수 본문 비우기 (fibonacci) | 출력 비교 |
| [`02_malloc_free`](examples/02_malloc_free) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · malloc_free | main의 핵심 문장 비우기 | 정상 종료만 |
| [`02_pointer_basic`](examples/02_pointer_basic) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · pointer_basic | 완성 코드 그대로(실행해 보는 예제) | 출력 비교 |
| [`02_struct_define`](examples/02_struct_define) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · struct_define | 완성 코드 그대로(실행해 보는 예제) | 출력 비교 |
| [`02_struct_member`](examples/02_struct_member) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · struct_member | 완성 코드 그대로(실행해 보는 예제) | 출력 비교 |
| [`02_struct_pointer`](examples/02_struct_pointer) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · struct_pointer | 핵심 함수 본문 비우기 (updateScore) | 출력 비교 |
| [`02_student_without_struct`](examples/02_student_without_struct) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · student_without_struct | 완성 코드 그대로(실행해 보는 예제) | 출력 비교 |
| [`02_student_without_struct_5`](examples/02_student_without_struct_5) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · student_without_struct_5 | 완성 코드 그대로(실행해 보는 예제) | 출력 비교 |
| [`02_sum_recursive`](examples/02_sum_recursive) | 02장 자료구조를 위한 C언어 문법 › 책 예제 · sum_recursive | 핵심 함수 본문 비우기 (sum) | 비정상 종료 확인 |
| [`03_coefficient_array`](examples/03_coefficient_array) | 03장 배열의 활용 › 책 예제 · coefficient_array | main의 핵심 문장 비우기 | 출력 비교 |
| [`03_exponent_coefficient_array`](examples/03_exponent_coefficient_array) | 03장 배열의 활용 › 책 예제 · exponent_coefficient_array | main의 핵심 문장 비우기 | 출력 비교 |
| [`03_offset_array`](examples/03_offset_array) | 03장 배열의 활용 › 책 예제 · offset_array | 핵심 함수 + main 핵심 문장 비우기 (isValid, main ❹) | 출력 비교 |
| [`03_sparse_matrix_2d`](examples/03_sparse_matrix_2d) | 03장 배열의 활용 › 책 예제 · sparse_matrix_2d | main의 핵심 문장 비우기 | 출력 비교 |
| [`03_sparse_matrix_coo`](examples/03_sparse_matrix_coo) | 03장 배열의 활용 › 책 예제 · sparse_matrix_coo | main의 핵심 문장 비우기 | 출력 비교 |
| [`03_term_struct_array`](examples/03_term_struct_array) | 03장 배열의 활용 › 책 예제 · term_struct_array | main의 핵심 문장 비우기 | 출력 비교 |
| [`04_circular_linked_list`](examples/04_circular_linked_list) | 04장 연결 리스트 › 책 예제 · circular_linked_list | 핵심 함수 본문 비우기 (insert, deleteAt, get) | 출력 비교 |
| [`04_doubly_linked_list`](examples/04_doubly_linked_list) | 04장 연결 리스트 › 책 예제 · doubly_linked_list | 핵심 함수 본문 비우기 (insert, deleteAt, get) | 출력 비교 |
| [`04_singly_linked_list`](examples/04_singly_linked_list) | 04장 연결 리스트 › 책 예제 · singly_linked_list | 핵심 함수 본문 비우기 (insert, deleteAt, get) | 출력 비교 |
| [`05_array_stack`](examples/05_array_stack) | 05장 스택 › 책 예제 · array_stack | 핵심 함수 본문 비우기 (push, pop, isEmpty) | 출력만 비교(종료 코드 무시) |
| [`05_linked_list_stack`](examples/05_linked_list_stack) | 05장 스택 › 책 예제 · linked_list_stack | 핵심 함수 본문 비우기 (push, pop, isEmpty) | 출력만 비교(종료 코드 무시) |
| [`06_array_queue`](examples/06_array_queue) | 06장 큐 › 책 예제 · array_queue | 핵심 함수 본문 비우기 (isEmpty, isFull, enqueue, dequeue) | 출력 비교 |
| [`06_circular_queue`](examples/06_circular_queue) | 06장 큐 › 책 예제 · circular_queue | 핵심 함수 본문 비우기 (isEmpty, isFull, enqueue, dequeue) | 출력 비교 |
| [`06_linked_list_queue`](examples/06_linked_list_queue) | 06장 큐 › 책 예제 · linked_list_queue | 핵심 함수 본문 비우기 (isEmpty, enqueue, dequeue) | 출력 비교 |
| [`06_modulo_index`](examples/06_modulo_index) | 06장 큐 › 책 예제 · modulo_index | main의 핵심 문장 비우기 | 출력 비교 |
| [`07_array_tree`](examples/07_array_tree) | 07장 트리 › 책 예제 · array_tree | 핵심 함수 본문 비우기 (leftChild, rightChild, parent) | 출력 비교 |
| [`07_avl_tree`](examples/07_avl_tree) | 07장 트리 › 책 예제 · avl_tree | 핵심 함수 본문 비우기 (rightRotate, leftRotate, getBalance, insert) | 출력 비교 |
| [`07_binary_search_tree`](examples/07_binary_search_tree) | 07장 트리 › 책 예제 · binary_search_tree | 핵심 함수 본문 비우기 (insert, search) | 출력 비교 |
| [`07_pointer_tree`](examples/07_pointer_tree) | 07장 트리 › 책 예제 · pointer_tree | 핵심 함수 본문 비우기 (printNode) | 출력 비교 |
| [`07_tree_traversal`](examples/07_tree_traversal) | 07장 트리 › 책 예제 · tree_traversal | 핵심 함수 본문 비우기 (preOrder, inOrder, postOrder) | 출력 비교 |
| [`08_max_heap_priority_queue`](examples/08_max_heap_priority_queue) | 08장 우선순위 큐와 힙 › 책 예제 · max_heap_priority_queue | 핵심 함수 본문 비우기 (max_heapify, build_max_heap, insert, extract_max) | 출력 비교 |
| [`09_bubble_sort`](examples/09_bubble_sort) | 09장 정렬 › 책 예제 · bubble_sort | 핵심 함수 본문 비우기 (bubbleSort) | 출력 비교 |
| [`09_counting_sort`](examples/09_counting_sort) | 09장 정렬 › 책 예제 · counting_sort | 핵심 함수 본문 비우기 (countingSort) | 출력 비교 |
| [`09_heap_sort`](examples/09_heap_sort) | 09장 정렬 › 책 예제 · heap_sort | 핵심 함수 본문 비우기 (heapify, buildMaxHeap, heapSort) | 출력 비교 |
| [`09_insertion_sort`](examples/09_insertion_sort) | 09장 정렬 › 책 예제 · insertion_sort | 핵심 함수 본문 비우기 (insertionSort) | 출력 비교 |
| [`09_merge_sort`](examples/09_merge_sort) | 09장 정렬 › 책 예제 · merge_sort | 핵심 함수 본문 비우기 (merge, mergeSort) | 출력 비교 |
| [`09_quick_sort`](examples/09_quick_sort) | 09장 정렬 › 책 예제 · quick_sort | 핵심 함수 본문 비우기 (partition, quickSort) | 출력 비교 |
| [`09_radix_sort`](examples/09_radix_sort) | 09장 정렬 › 책 예제 · radix_sort | 핵심 함수 본문 비우기 (countingSortByDigit, radixSort) | 출력 비교 |
| [`09_selection_sort`](examples/09_selection_sort) | 09장 정렬 › 책 예제 · selection_sort | 핵심 함수 본문 비우기 (selectionSort) | 출력 비교 |
| [`10_adjacency_list_graph`](examples/10_adjacency_list_graph) | 10장 그래프 › 책 예제 · adjacency_list_graph | 핵심 함수 본문 비우기 (addEdge, isAdjacent) | 출력 비교 |
| [`10_adjacency_matrix_graph`](examples/10_adjacency_matrix_graph) | 10장 그래프 › 책 예제 · adjacency_matrix_graph | 핵심 함수 본문 비우기 (addEdge, isAdjacent) | 출력 비교 |
| [`10_graph_bfs`](examples/10_graph_bfs) | 10장 그래프 › 책 예제 · graph_bfs | 핵심 함수 본문 비우기 (bfs) | 출력 비교 |
| [`10_graph_dfs`](examples/10_graph_dfs) | 10장 그래프 › 책 예제 · graph_dfs | 핵심 함수 본문 비우기 (dfs) | 출력 비교 |
| [`11_bellman_ford`](examples/11_bellman_ford) | 11장 최단 경로 › 책 예제 · bellman_ford | 핵심 함수 본문 비우기 (bellmanFord) | 출력 비교 |
| [`11_dijkstra`](examples/11_dijkstra) | 11장 최단 경로 › 책 예제 · dijkstra | 핵심 함수 본문 비우기 (findMinVertex, relax, dijkstra) | 출력 비교 |
| [`11_floyd_warshall`](examples/11_floyd_warshall) | 11장 최단 경로 › 책 예제 · floyd_warshall | 핵심 함수 본문 비우기 (floydWarshall) | 출력 비교 |
| [`12_n_queen`](examples/12_n_queen) | 12장 백트래킹 › 책 예제 · n_queen | 핵심 함수 본문 비우기 (solveNQueen) | 출력 비교 |
| [`12_subset_sum`](examples/12_subset_sum) | 12장 백트래킹 › 책 예제 · subset_sum | 핵심 함수 본문 비우기 (subsetSum) | 출력 비교 |
| [`13_chaining_hash`](examples/13_chaining_hash) | 13장 해시 › 책 예제 · chaining_hash | 핵심 함수 본문 비우기 (insert, search) | 출력 비교 |
| [`13_multiplication_hash`](examples/13_multiplication_hash) | 13장 해시 › 책 예제 · multiplication_hash | 핵심 함수 본문 비우기 (hash, insert, search) | 출력 비교 |
| [`14_climb_stairs`](examples/14_climb_stairs) | 14장 동적 계획법 › 책 예제 · climb_stairs | 핵심 함수 본문 비우기 (climbStairs) | 출력 비교 |
| [`14_lcs`](examples/14_lcs) | 14장 동적 계획법 › 책 예제 · lcs | 핵심 함수 본문 비우기 (lcs) | 출력 비교 |
| [`14_pebble`](examples/14_pebble) | 14장 동적 계획법 › 책 예제 · pebble | 핵심 함수 본문 비우기 (compute_dp_step) | 출력 비교 |
| [`14_pebble_prev_curr`](examples/14_pebble_prev_curr) | 14장 동적 계획법 › 책 예제 · pebble_prev_curr | 핵심 함수 본문 비우기 (pebble) | 출력 비교 |
| [`15_coin_change`](examples/15_coin_change) | 15장 그리디 › 책 예제 · coin_change | 핵심 함수 본문 비우기 (change) | 출력 비교 |
| [`15_fractional_knapsack`](examples/15_fractional_knapsack) | 15장 그리디 › 책 예제 · fractional_knapsack | 핵심 함수 본문 비우기 (fractional_knapsack) | 출력 비교 |
| [`15_kruskal`](examples/15_kruskal) | 15장 그리디 › 책 예제 · kruskal | 핵심 함수 본문 비우기 (find_root, union_sets, kruskal) | 출력 비교 |
| [`15_prim`](examples/15_prim) | 15장 그리디 › 책 예제 · prim | 핵심 함수 본문 비우기 (find_nearest_vertex, prim) | 출력 비교 |
