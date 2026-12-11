#include <stdio.h>
#include <stdlib.h>

//❶ 노드 구조체 정의
typedef struct Node {
    int data;
    struct Node* next;
} Node;

//❷ 큐 구조체 정의
typedef struct {
    Node* front;
    Node* rear;
} Queue;

//❸ 큐 초기화 함수
void initQueue(Queue* q) {
    q->front = NULL;
    q->rear = NULL;
}

//❹ 큐가 비어 있는지 확인하는 함수
int isEmpty(Queue* q) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 1;   // 임시 반환값: 완성하면 지우세요.
}

//❺ 큐에 원소를 추가하는 함수
void enqueue(Queue* q, int value) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

//❻ 큐에서 원소를 삭제하고 반환하는 함수
int dequeue(Queue* q) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main() {
    Queue q;
    initQueue(&q);

    // 테스트 코드
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));

    return 0;
}
