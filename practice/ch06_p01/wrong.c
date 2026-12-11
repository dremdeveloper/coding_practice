// 06장 실전 문제 01 공용 프린터 대기열 처리하기
// [틀린 풀이] 마지막 노드를 꺼낼 때 rear를 비우지 않음
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char job;
    struct Node *next;
} Node;

typedef struct {
    Node *front;
    Node *rear;
} Queue;

void enqueue(Queue *q, char job) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->job = job;
    node->next = NULL;
    if (q->rear == NULL) q->front = node;
    else q->rear->next = node;
    q->rear = node;
}

int isEmpty(Queue *q) { return q->front == NULL; }

char dequeue(Queue *q) {
    Node *node = q->front;
    char job = node->job;
    q->front = node->next;
       // 마지막 노드를 꺼내면 rear도 비움
    free(node);
    return job;
}

int main(void) {
    int n;
    char cmd[16];
    Queue q = {NULL, NULL};
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%15s", cmd);
        if (strcmp(cmd, "ADD") == 0) {
            char job;
            scanf(" %c", &job);
            enqueue(&q, job);
            printf("Add : %c\n", job);
        } else {
            if (isEmpty(&q)) printf("Empty\n");
            else printf("Complete : %c\n", dequeue(&q));
        }
    }
    while (!isEmpty(&q)) dequeue(&q);
    return 0;
}
