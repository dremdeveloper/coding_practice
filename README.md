# 바로바로 자료구조 알고리즘 C언어 편 · 코딩 실습 문제

코딩 실습 사이트(goldenrabbit.co.kr/coding-practice)에 올리는 문제의 최종본입니다. 실전 문제 28개, 책 예제 60개가 있습니다.

## 구조

사이트처럼 장별 폴더 안에 그 장의 문제가 있습니다. 폴더 이름이 곧 사이트의 위치입니다.

```
05장_스택/
  실전02_괄호_유효성_검사하기/     사이트: 05장 › 실전 문제 02
    problem.md                    문제 문장과 예제
    solution.c                    정답 코드
    tests/1.in, 1.out ...         테스트 케이스(1번이 책 예제)
  예제_array_stack/               사이트: 05장 › 책 예제 array_stack
    starter.c                     시작 코드
    solution.c                    완성 코드
    expected.txt                  기대 출력
    input.txt                     표준 입력(있는 예제만)
run_tests.py                      테스트 실행
```

실전 문제의 시작 코드는 모두 같습니다.

```c
#include <stdio.h>

int main(void) {
    // 입력을 받아 문제를 풀고 결과를 출력하세요.

    return 0;
}
```

## 테스트

clang이나 gcc, Python 3만 있으면 됩니다.

```bash
python3 run_tests.py                                  # 전체 88문제
python3 run_tests.py 05장                             # 05장만
python3 run_tests.py 실전02_괄호 --src my.c           # 한 문제를 내 코드로
```

푸시하면 GitHub Actions가 clang과 gcc로 전체 테스트를 돌립니다.

채점 규칙은 사이트에 요청한 것과 같습니다.

- 컴파일 옵션 `-std=c11 -O0 -fsanitize=null,bounds -fsanitize-trap=all`(배열 범위 밖 접근과 NULL 포인터를 실행 오류로 잡음)
- 줄 끝 공백과 마지막 빈 줄만 무시하고 비교(줄 앞 공백은 비교)
- 시간 제한 3초
- 사이트는 32비트 환경이라 long도 4바이트입니다. PC에서 long으로 통과한 코드가 사이트에서는 틀릴 수 있습니다(08장 실전 02).

책 예제 중 네 개는 출력 비교가 아닌 방식으로 채점합니다. malloc_free는 주소를 출력하므로 정상 종료만, sum_recursive는 스택 오버플로를 보여 주는 예제라 비정상 종료를 확인합니다. array_stack과 linked_list_stack은 일부러 종료 코드 1로 끝나므로 출력만 비교합니다.

## 원고와 다른 점

- 15장 kruskal: 가중치가 같은 간선을 시작 정점, 끝 정점 순으로 비교하도록 compare_edges를 고쳤습니다. 원고 코드는 qsort 구현에 따라 간선 순서가 바뀝니다.
- 11장 dijkstra, bellman_ford, floyd_warshall과 14장 climb_stairs: 원고 출력 결과에 섞인 입력 줄을 빼고 입력은 input.txt로 나눴습니다.
- 08장 max_heap_priority_queue: 원고의 max_heap.c와 priority_queue.c를 이어 붙인 한 문제입니다.

## 전체 목록

| 사이트 위치 | 폴더 | 채점 |
| --- | --- | --- |
| 02장 자료구조를 위한 C언어 문법 › 실전 문제 01 · 포인터로 배열 뒤집기 | [02장_자료구조를_위한_C언어_문법/실전01_포인터로_배열_뒤집기](02장_자료구조를_위한_C언어_문법/실전01_포인터로_배열_뒤집기) | 테스트 7개 |
| 02장 자료구조를 위한 C언어 문법 › 실전 문제 02 · 평균 이상인 학생 찾기 | [02장_자료구조를_위한_C언어_문법/실전02_평균_이상인_학생_찾기](02장_자료구조를_위한_C언어_문법/실전02_평균_이상인_학생_찾기) | 테스트 7개 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · array_sum | [02장_자료구조를_위한_C언어_문법/예제_array_sum](02장_자료구조를_위한_C언어_문법/예제_array_sum) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · array_vs_pointer | [02장_자료구조를_위한_C언어_문법/예제_array_vs_pointer](02장_자료구조를_위한_C언어_문법/예제_array_vs_pointer) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · call_by_value | [02장_자료구조를_위한_C언어_문법/예제_call_by_value](02장_자료구조를_위한_C언어_문법/예제_call_by_value) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · fibonacci_recursive | [02장_자료구조를_위한_C언어_문법/예제_fibonacci_recursive](02장_자료구조를_위한_C언어_문법/예제_fibonacci_recursive) | 출력 비교 · 시작 코드에서 비운 부분: fibonacci |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · malloc_free | [02장_자료구조를_위한_C언어_문법/예제_malloc_free](02장_자료구조를_위한_C언어_문법/예제_malloc_free) | 정상 종료만 확인 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · pointer_basic | [02장_자료구조를_위한_C언어_문법/예제_pointer_basic](02장_자료구조를_위한_C언어_문법/예제_pointer_basic) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · struct_define | [02장_자료구조를_위한_C언어_문법/예제_struct_define](02장_자료구조를_위한_C언어_문법/예제_struct_define) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · struct_member | [02장_자료구조를_위한_C언어_문법/예제_struct_member](02장_자료구조를_위한_C언어_문법/예제_struct_member) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · struct_pointer | [02장_자료구조를_위한_C언어_문법/예제_struct_pointer](02장_자료구조를_위한_C언어_문법/예제_struct_pointer) | 출력 비교 · 시작 코드에서 비운 부분: updateScore |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · student_without_struct | [02장_자료구조를_위한_C언어_문법/예제_student_without_struct](02장_자료구조를_위한_C언어_문법/예제_student_without_struct) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · student_without_struct_5 | [02장_자료구조를_위한_C언어_문법/예제_student_without_struct_5](02장_자료구조를_위한_C언어_문법/예제_student_without_struct_5) | 출력 비교 |
| 02장 자료구조를 위한 C언어 문법 › 책 예제 · sum_recursive | [02장_자료구조를_위한_C언어_문법/예제_sum_recursive](02장_자료구조를_위한_C언어_문법/예제_sum_recursive) | 비정상 종료 확인 · 시작 코드에서 비운 부분: sum |
| 03장 배열의 활용 › 실전 문제 01 · 희소 행렬 전치하기 | [03장_배열의_활용/실전01_희소_행렬_전치하기](03장_배열의_활용/실전01_희소_행렬_전치하기) | 테스트 7개 |
| 03장 배열의 활용 › 실전 문제 02 · 두 다항식 더하기 | [03장_배열의_활용/실전02_두_다항식_더하기](03장_배열의_활용/실전02_두_다항식_더하기) | 테스트 7개 |
| 03장 배열의 활용 › 책 예제 · coefficient_array | [03장_배열의_활용/예제_coefficient_array](03장_배열의_활용/예제_coefficient_array) | 출력 비교 |
| 03장 배열의 활용 › 책 예제 · exponent_coefficient_array | [03장_배열의_활용/예제_exponent_coefficient_array](03장_배열의_활용/예제_exponent_coefficient_array) | 출력 비교 |
| 03장 배열의 활용 › 책 예제 · offset_array | [03장_배열의_활용/예제_offset_array](03장_배열의_활용/예제_offset_array) | 출력 비교 · 시작 코드에서 비운 부분: isValid, main ❹ |
| 03장 배열의 활용 › 책 예제 · sparse_matrix_2d | [03장_배열의_활용/예제_sparse_matrix_2d](03장_배열의_활용/예제_sparse_matrix_2d) | 출력 비교 |
| 03장 배열의 활용 › 책 예제 · sparse_matrix_coo | [03장_배열의_활용/예제_sparse_matrix_coo](03장_배열의_활용/예제_sparse_matrix_coo) | 출력 비교 |
| 03장 배열의 활용 › 책 예제 · term_struct_array | [03장_배열의_활용/예제_term_struct_array](03장_배열의_활용/예제_term_struct_array) | 출력 비교 |
| 04장 연결 리스트 › 실전 문제 01 · 다항식 덧셈하기 | [04장_연결_리스트/실전01_다항식_덧셈하기](04장_연결_리스트/실전01_다항식_덧셈하기) | 테스트 7개 |
| 04장 연결 리스트 › 책 예제 · circular_linked_list | [04장_연결_리스트/예제_circular_linked_list](04장_연결_리스트/예제_circular_linked_list) | 출력 비교 · 시작 코드에서 비운 부분: insert, deleteAt, get |
| 04장 연결 리스트 › 책 예제 · doubly_linked_list | [04장_연결_리스트/예제_doubly_linked_list](04장_연결_리스트/예제_doubly_linked_list) | 출력 비교 · 시작 코드에서 비운 부분: insert, deleteAt, get |
| 04장 연결 리스트 › 책 예제 · singly_linked_list | [04장_연결_리스트/예제_singly_linked_list](04장_연결_리스트/예제_singly_linked_list) | 출력 비교 · 시작 코드에서 비운 부분: insert, deleteAt, get |
| 05장 스택 › 실전 문제 01 · 2진수 변환하기 | [05장_스택/실전01_2진수_변환하기](05장_스택/실전01_2진수_변환하기) | 테스트 8개 |
| 05장 스택 › 실전 문제 02 · 괄호 유효성 검사하기 | [05장_스택/실전02_괄호_유효성_검사하기](05장_스택/실전02_괄호_유효성_검사하기) | 테스트 7개 |
| 05장 스택 › 실전 문제 03 · 후위 표기식 계산하기 | [05장_스택/실전03_후위_표기식_계산하기](05장_스택/실전03_후위_표기식_계산하기) | 테스트 9개 |
| 05장 스택 › 책 예제 · array_stack | [05장_스택/예제_array_stack](05장_스택/예제_array_stack) | 출력만 비교 · 시작 코드에서 비운 부분: push, pop, isEmpty |
| 05장 스택 › 책 예제 · linked_list_stack | [05장_스택/예제_linked_list_stack](05장_스택/예제_linked_list_stack) | 출력만 비교 · 시작 코드에서 비운 부분: push, pop, isEmpty |
| 06장 큐 › 실전 문제 01 · 공용 프린터 대기열 처리하기 | [06장_큐/실전01_공용_프린터_대기열_처리하기](06장_큐/실전01_공용_프린터_대기열_처리하기) | 테스트 7개 |
| 06장 큐 › 책 예제 · array_queue | [06장_큐/예제_array_queue](06장_큐/예제_array_queue) | 출력 비교 · 시작 코드에서 비운 부분: isEmpty, isFull, enqueue, dequeue |
| 06장 큐 › 책 예제 · circular_queue | [06장_큐/예제_circular_queue](06장_큐/예제_circular_queue) | 출력 비교 · 시작 코드에서 비운 부분: isEmpty, isFull, enqueue, dequeue |
| 06장 큐 › 책 예제 · linked_list_queue | [06장_큐/예제_linked_list_queue](06장_큐/예제_linked_list_queue) | 출력 비교 · 시작 코드에서 비운 부분: isEmpty, enqueue, dequeue |
| 06장 큐 › 책 예제 · modulo_index | [06장_큐/예제_modulo_index](06장_큐/예제_modulo_index) | 출력 비교 |
| 07장 트리 › 실전 문제 01 · 배열 트리의 높이와 리프 노드 수 구하기 | [07장_트리/실전01_배열_트리의_높이와_리프_노드_수_구하기](07장_트리/실전01_배열_트리의_높이와_리프_노드_수_구하기) | 테스트 8개 |
| 07장 트리 › 실전 문제 02 · 이진 탐색 트리에서 범위 안의 키 찾기 | [07장_트리/실전02_이진_탐색_트리에서_범위_안의_키_찾기](07장_트리/실전02_이진_탐색_트리에서_범위_안의_키_찾기) | 테스트 7개 |
| 07장 트리 › 책 예제 · array_tree | [07장_트리/예제_array_tree](07장_트리/예제_array_tree) | 출력 비교 · 시작 코드에서 비운 부분: leftChild, rightChild, parent |
| 07장 트리 › 책 예제 · avl_tree | [07장_트리/예제_avl_tree](07장_트리/예제_avl_tree) | 출력 비교 · 시작 코드에서 비운 부분: rightRotate, leftRotate, getBalance, insert |
| 07장 트리 › 책 예제 · binary_search_tree | [07장_트리/예제_binary_search_tree](07장_트리/예제_binary_search_tree) | 출력 비교 · 시작 코드에서 비운 부분: insert, search |
| 07장 트리 › 책 예제 · pointer_tree | [07장_트리/예제_pointer_tree](07장_트리/예제_pointer_tree) | 출력 비교 · 시작 코드에서 비운 부분: printNode |
| 07장 트리 › 책 예제 · tree_traversal | [07장_트리/예제_tree_traversal](07장_트리/예제_tree_traversal) | 출력 비교 · 시작 코드에서 비운 부분: preOrder, inOrder, postOrder |
| 08장 우선순위 큐와 힙 › 실전 문제 01 · K번째로 큰 수 찾기 | [08장_우선순위_큐와_힙/실전01_K번째로_큰_수_찾기](08장_우선순위_큐와_힙/실전01_K번째로_큰_수_찾기) | 테스트 7개 |
| 08장 우선순위 큐와 힙 › 실전 문제 02 · 카드 묶음 합치기 | [08장_우선순위_큐와_힙/실전02_카드_묶음_합치기](08장_우선순위_큐와_힙/실전02_카드_묶음_합치기) | 테스트 7개 |
| 08장 우선순위 큐와 힙 › 책 예제 · max_heap_priority_queue | [08장_우선순위_큐와_힙/예제_max_heap_priority_queue](08장_우선순위_큐와_힙/예제_max_heap_priority_queue) | 출력 비교 · 시작 코드에서 비운 부분: max_heapify, build_max_heap, insert, extract_max |
| 09장 정렬 › 실전 문제 01 · 회의 일정 겹침 확인하기 | [09장_정렬/실전01_회의_일정_겹침_확인하기](09장_정렬/실전01_회의_일정_겹침_확인하기) | 테스트 7개 |
| 09장 정렬 › 실전 문제 02 · 성적순으로 정렬하기 | [09장_정렬/실전02_성적순으로_정렬하기](09장_정렬/실전02_성적순으로_정렬하기) | 테스트 7개 |
| 09장 정렬 › 책 예제 · bubble_sort | [09장_정렬/예제_bubble_sort](09장_정렬/예제_bubble_sort) | 출력 비교 · 시작 코드에서 비운 부분: bubbleSort |
| 09장 정렬 › 책 예제 · counting_sort | [09장_정렬/예제_counting_sort](09장_정렬/예제_counting_sort) | 출력 비교 · 시작 코드에서 비운 부분: countingSort |
| 09장 정렬 › 책 예제 · heap_sort | [09장_정렬/예제_heap_sort](09장_정렬/예제_heap_sort) | 출력 비교 · 시작 코드에서 비운 부분: heapify, buildMaxHeap, heapSort |
| 09장 정렬 › 책 예제 · insertion_sort | [09장_정렬/예제_insertion_sort](09장_정렬/예제_insertion_sort) | 출력 비교 · 시작 코드에서 비운 부분: insertionSort |
| 09장 정렬 › 책 예제 · merge_sort | [09장_정렬/예제_merge_sort](09장_정렬/예제_merge_sort) | 출력 비교 · 시작 코드에서 비운 부분: merge, mergeSort |
| 09장 정렬 › 책 예제 · quick_sort | [09장_정렬/예제_quick_sort](09장_정렬/예제_quick_sort) | 출력 비교 · 시작 코드에서 비운 부분: partition, quickSort |
| 09장 정렬 › 책 예제 · radix_sort | [09장_정렬/예제_radix_sort](09장_정렬/예제_radix_sort) | 출력 비교 · 시작 코드에서 비운 부분: countingSortByDigit, radixSort |
| 09장 정렬 › 책 예제 · selection_sort | [09장_정렬/예제_selection_sort](09장_정렬/예제_selection_sort) | 출력 비교 · 시작 코드에서 비운 부분: selectionSort |
| 10장 그래프 › 실전 문제 01 · 연결 요소 개수 세기 | [10장_그래프/실전01_연결_요소_개수_세기](10장_그래프/실전01_연결_요소_개수_세기) | 테스트 7개 |
| 10장 그래프 › 실전 문제 02 · 사이클 찾기 | [10장_그래프/실전02_사이클_찾기](10장_그래프/실전02_사이클_찾기) | 테스트 8개 |
| 10장 그래프 › 실전 문제 03 · 미로의 최소 이동 횟수 찾기 | [10장_그래프/실전03_미로의_최소_이동_횟수_찾기](10장_그래프/실전03_미로의_최소_이동_횟수_찾기) | 테스트 7개 |
| 10장 그래프 › 책 예제 · adjacency_list_graph | [10장_그래프/예제_adjacency_list_graph](10장_그래프/예제_adjacency_list_graph) | 출력 비교 · 시작 코드에서 비운 부분: addEdge, isAdjacent |
| 10장 그래프 › 책 예제 · adjacency_matrix_graph | [10장_그래프/예제_adjacency_matrix_graph](10장_그래프/예제_adjacency_matrix_graph) | 출력 비교 · 시작 코드에서 비운 부분: addEdge, isAdjacent |
| 10장 그래프 › 책 예제 · graph_bfs | [10장_그래프/예제_graph_bfs](10장_그래프/예제_graph_bfs) | 출력 비교 · 시작 코드에서 비운 부분: bfs |
| 10장 그래프 › 책 예제 · graph_dfs | [10장_그래프/예제_graph_dfs](10장_그래프/예제_graph_dfs) | 출력 비교 · 시작 코드에서 비운 부분: dfs |
| 11장 최단 경로 › 실전 문제 01 · 모든 마을에 소식이 전해지는 시간 구하기 | [11장_최단_경로/실전01_모든_마을에_소식이_전해지는_시간_구하기](11장_최단_경로/실전01_모든_마을에_소식이_전해지는_시간_구하기) | 테스트 7개 |
| 11장 최단 경로 › 실전 문제 02 · 왕복 거리가 가장 먼 마을 찾기 | [11장_최단_경로/실전02_왕복_거리가_가장_먼_마을_찾기](11장_최단_경로/실전02_왕복_거리가_가장_먼_마을_찾기) | 테스트 7개 |
| 11장 최단 경로 › 책 예제 · bellman_ford | [11장_최단_경로/예제_bellman_ford](11장_최단_경로/예제_bellman_ford) | 출력 비교 · 시작 코드에서 비운 부분: bellmanFord |
| 11장 최단 경로 › 책 예제 · dijkstra | [11장_최단_경로/예제_dijkstra](11장_최단_경로/예제_dijkstra) | 출력 비교 · 시작 코드에서 비운 부분: findMinVertex, relax, dijkstra |
| 11장 최단 경로 › 책 예제 · floyd_warshall | [11장_최단_경로/예제_floyd_warshall](11장_최단_경로/예제_floyd_warshall) | 출력 비교 · 시작 코드에서 비운 부분: floydWarshall |
| 12장 백트래킹 › 실전 문제 01 · 순열 만들기 | [12장_백트래킹/실전01_순열_만들기](12장_백트래킹/실전01_순열_만들기) | 테스트 7개 |
| 12장 백트래킹 › 실전 문제 02 · 올바른 괄호 문자열 만들기 | [12장_백트래킹/실전02_올바른_괄호_문자열_만들기](12장_백트래킹/실전02_올바른_괄호_문자열_만들기) | 테스트 7개 |
| 12장 백트래킹 › 책 예제 · n_queen | [12장_백트래킹/예제_n_queen](12장_백트래킹/예제_n_queen) | 출력 비교 · 시작 코드에서 비운 부분: solveNQueen |
| 12장 백트래킹 › 책 예제 · subset_sum | [12장_백트래킹/예제_subset_sum](12장_백트래킹/예제_subset_sum) | 출력 비교 · 시작 코드에서 비운 부분: subsetSum |
| 13장 해시 › 실전 문제 01 · 단어 등장 횟수 세기 | [13장_해시/실전01_단어_등장_횟수_세기](13장_해시/실전01_단어_등장_횟수_세기) | 테스트 7개 |
| 13장 해시 › 실전 문제 02 · 합이 목푯값인 두 수 찾기 | [13장_해시/실전02_합이_목푯값인_두_수_찾기](13장_해시/실전02_합이_목푯값인_두_수_찾기) | 테스트 7개 |
| 13장 해시 › 책 예제 · chaining_hash | [13장_해시/예제_chaining_hash](13장_해시/예제_chaining_hash) | 출력 비교 · 시작 코드에서 비운 부분: insert, search |
| 13장 해시 › 책 예제 · multiplication_hash | [13장_해시/예제_multiplication_hash](13장_해시/예제_multiplication_hash) | 출력 비교 · 시작 코드에서 비운 부분: hash, insert, search |
| 14장 동적 계획법 › 실전 문제 01 · 동전 개수 최소화하기 | [14장_동적_계획법/실전01_동전_개수_최소화하기](14장_동적_계획법/실전01_동전_개수_최소화하기) | 테스트 7개 |
| 14장 동적 계획법 › 실전 문제 02 · 숫자 삼각형의 최대 경로 합 | [14장_동적_계획법/실전02_숫자_삼각형의_최대_경로_합](14장_동적_계획법/실전02_숫자_삼각형의_최대_경로_합) | 테스트 7개 |
| 14장 동적 계획법 › 책 예제 · climb_stairs | [14장_동적_계획법/예제_climb_stairs](14장_동적_계획법/예제_climb_stairs) | 출력 비교 · 시작 코드에서 비운 부분: climbStairs |
| 14장 동적 계획법 › 책 예제 · lcs | [14장_동적_계획법/예제_lcs](14장_동적_계획법/예제_lcs) | 출력 비교 · 시작 코드에서 비운 부분: lcs |
| 14장 동적 계획법 › 책 예제 · pebble | [14장_동적_계획법/예제_pebble](14장_동적_계획법/예제_pebble) | 출력 비교 · 시작 코드에서 비운 부분: compute_dp_step |
| 14장 동적 계획법 › 책 예제 · pebble_prev_curr | [14장_동적_계획법/예제_pebble_prev_curr](14장_동적_계획법/예제_pebble_prev_curr) | 출력 비교 · 시작 코드에서 비운 부분: pebble |
| 15장 그리디 › 실전 문제 01 · 회의실 배정하기 | [15장_그리디/실전01_회의실_배정하기](15장_그리디/실전01_회의실_배정하기) | 테스트 9개 |
| 15장 그리디 › 실전 문제 02 · 기다리는 시간 줄이기 | [15장_그리디/실전02_기다리는_시간_줄이기](15장_그리디/실전02_기다리는_시간_줄이기) | 테스트 7개 |
| 15장 그리디 › 책 예제 · coin_change | [15장_그리디/예제_coin_change](15장_그리디/예제_coin_change) | 출력 비교 · 시작 코드에서 비운 부분: change |
| 15장 그리디 › 책 예제 · fractional_knapsack | [15장_그리디/예제_fractional_knapsack](15장_그리디/예제_fractional_knapsack) | 출력 비교 · 시작 코드에서 비운 부분: fractional_knapsack |
| 15장 그리디 › 책 예제 · kruskal | [15장_그리디/예제_kruskal](15장_그리디/예제_kruskal) | 출력 비교 · 시작 코드에서 비운 부분: find_root, union_sets, kruskal |
| 15장 그리디 › 책 예제 · prim | [15장_그리디/예제_prim](15장_그리디/예제_prim) | 출력 비교 · 시작 코드에서 비운 부분: find_nearest_vertex, prim |
