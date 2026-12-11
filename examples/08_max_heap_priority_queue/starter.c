#include <stdio.h>
#include <limits.h>
//❶ 힙을 1번 인덱스부터 쓰는 경우의 부모/자식 인덱스 계산 매크로
#define PARENT(i) ((i) / 2)
#define LEFT(i)   ((i) * 2)
#define RIGHT(i)  ((i) * 2 + 1)

static void swap(int *x, int *y);
void max_heapify(int A[], int i, int heap_size);
void build_max_heap(int A[], int heap_size);
void insert(int A[], int *heap_size, int x);
int  extract_max(int A[], int *heap_size);

//❷ 두 정숫값을 교환하는 함수
static void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

//❸ 아래로 내려가며(Down-Heap) 최대 힙 성질 복구
void max_heapify(int A[], int i, int heap_size) {
    //❹ i, l, r 중 최댓값을 가진 인덱스를 선택
    //❺ i가 이미 가장 크면 종료
    //❻ 더 큰 자식과 교환한 후, 내려간 위치에서 반복
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

//❼ 리프 바로 위부터 루트까지 힙화(heapify) 적용
void build_max_heap(int A[], int heap_size) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

//❽ 맨 뒤에 넣고, 위로 올리며(Up-Heap) 복구
void insert(int A[], int *heap_size, int x) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

//❾ 루트 제거 후, 마지막 값을 루트로 올리고 복구
int extract_max(int A[], int *heap_size) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}
#define PQ_CAPACITY 1000

//❶ 우선순위 큐 구조체
typedef struct {
    int A[PQ_CAPACITY + 1]; // 1-based heap
    int heap_size;
} PriorityQueue;

//❷ 빈 우선순위 큐로 초기화
void pq_init(PriorityQueue* pq) { pq->heap_size = 0; }

//❸ 최댓값을 꺼내지 않고 확인
int pq_maximum(const PriorityQueue* pq) {
    return (pq->heap_size >= 1) ? pq->A[1] : INT_MIN;
}

//❹ 힙의 insert로 원소 삽입
void pq_insert(PriorityQueue* pq, int x) {
    insert(pq->A, &pq->heap_size, x);  
}

//❺ 힙의 extract_max로 최댓값 삭제
int pq_extract_max(PriorityQueue* pq) {
    return extract_max(pq->A, &pq->heap_size);
}

int main(void) {
    PriorityQueue pq;

    pq_init(&pq);

    pq_insert(&pq, 3);
    pq_insert(&pq, 7);
    pq_insert(&pq, 6);

    printf("extract_max: %d\n", pq_extract_max(&pq));
    printf("maximum: %d\n", pq_maximum(&pq));

    return 0;
}
