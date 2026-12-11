// 06장 실전 문제 01 공용 프린터 대기열 처리하기 (시작 코드)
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

// 큐 맨 뒤에 job을 넣습니다.
void enqueue(Queue *q, char job) {
    // TODO: 이 함수를 완성하세요.
}

// 큐가 비어 있으면 1, 아니면 0을 돌려줍니다.
int isEmpty(Queue *q) {
    // TODO: 이 함수를 완성하세요.
    return 1;   // 임시 반환값: 완성하면 지우세요.
}

// 큐 맨 앞의 작업을 꺼내 돌려줍니다. 큐가 비어 있지 않을 때만 부릅니다.
char dequeue(Queue *q) {
    // TODO: 이 함수를 완성하세요.
    return '?';   // 임시 반환값: 완성하면 지우세요.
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
