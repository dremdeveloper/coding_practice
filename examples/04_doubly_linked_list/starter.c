#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev; // ➊ 이전 노드 포인터
} Node;

typedef struct {
    Node* head;
    Node* tail; 
} LinkedList;

void initList(LinkedList* L) {
    L->head = NULL;
    L->tail = NULL;
}

// ➋ 노드 삽입 (위치 p, 값 x)
void insert(int x, int p, LinkedList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ➐ 노드 삭제 (위치 p)
void deleteAt(int p, LinkedList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ➑ 노드 값 조회
int get(int p, LinkedList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 연결 리스트 출력
void printList(LinkedList* L) {
    Node* curr = L->head;
    printf("L: [");
    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->next) printf("<->");
        curr = curr->next;
    }
    printf("] ");
    
    if (L->head) printf("(head:%d, ", L->head->data);
    else printf("(head:X, ");
    
    if (L->tail) printf("tail:%d)\n", L->tail->data);
    else printf("tail:X)\n");
}

void freeList(LinkedList* L) {
    Node* curr = L->head;
    while (curr != NULL) {
        Node* temp = curr;
        curr = curr->next;
        free(temp);
    }
    L->head = NULL; L->tail = NULL;
}

int main() {
    LinkedList L;
    initList(&L);

    insert(10, 0, &L);
    insert(20, 1, &L);
    insert(30, 2, &L);
    printList(&L);

    insert(5, 0, &L);
    printList(&L);

    deleteAt(3, &L); // 맨 뒤(tail) 삭제 테스트
    printList(&L);

    deleteAt(0, &L);
    printList(&L);

    freeList(&L);
    return 0;
}
