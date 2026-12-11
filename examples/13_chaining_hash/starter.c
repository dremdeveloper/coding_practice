#include <stdio.h>
#include <stdlib.h>

#define M 7

typedef struct Node {
    int key;
    struct Node *next;
} Node;

Node *table[M] = { NULL };

void insert(int key) {
    // ❶ 해시 함수로 저장할 버킷을 선택
    // ❷ 새 노드를 연결 리스트의 앞에 삽입
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

int search(int key) {
    // ❸ 삽입할 때와 같은 해시 함수로 버킷을 선택
    // ❹ 해당 버킷의 연결 리스트만 확인
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

void freeTable(void) {
    for (int i = 0; i < M; i++) {
        Node *current = table[i];
        while (current != NULL) {
            Node *next = current->next;
            free(current);
            current = next;
        }
    }
}

int main(void) {
    insert(10);
    insert(17);
    insert(24);

    if (search(17)) printf("17을 찾았습니다.\n");
    else printf("17이 없습니다.\n");

    freeTable();

    return 0;
}
