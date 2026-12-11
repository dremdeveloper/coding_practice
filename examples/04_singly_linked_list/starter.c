#include <stdio.h>
#include <stdlib.h>

// 노드 구조체 정의
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// 연결 리스트 정의 (head, tail 포인터 유지)
typedef struct {
    Node* head;
    Node* tail;
} LinkedList;

// ➊ 연결 리스트 초기화: head와 tail을 NULL로 설정해 빈 연결 리스트를 생성
void initList(LinkedList* L) {
    L->head = NULL;
    L->tail = NULL;
}

// ➋ 노드 삽입: 연결 리스트의 p번째 위치에 값 x를 가진 노드 추가
void insert(int x, int p, LinkedList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ➏ 노드 삭제: 연결 리스트의 p번째 노드를 제거하고 메모리를 해제
void deleteAt(int p, LinkedList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ➓ 노드 값 조회: 연결 리스트의 p번째 노드에 저장된 데이터를 반환
int get(int p, LinkedList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 연결 리스트 출력: 현재 연결 리스트의 모든 노드 값을 출력 (디버깅용)
void printList(LinkedList* L) {
    Node* curr = L->head;
    printf("L: [");
    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->next) printf("->");
        curr = curr->next;
    }
    printf("] ");
    if (L->head) printf("(head:%d, ", L->head->data);
    else printf("(head:X, ");
    if (L->tail) printf("tail:%d)\n", L->tail->data);
    else printf("tail:X)\n");
}

// 전체 해제: 연결 리스트의 모든 노드 메모리를 반환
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

    insert(10, 0, &L); // [10]
    insert(20, 1, &L); // [10->20]
    insert(30, 2, &L); // [10->20->30]
    printList(&L);

    insert(5, 0, &L);  // [5->10->20->30] (head 삽입)
    printList(&L);

    deleteAt(2, &L);   // [5->10->30] (중간 삭제)
    printList(&L);

    deleteAt(0, &L);   // [10->30] (head 삭제)
    printList(&L);

    freeList(&L);
    return 0;
}
