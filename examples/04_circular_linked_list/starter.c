#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

typedef struct {
    Node* tail; // ➊ tail 포인터만 유지 (head는 tail->next)
} CircularList;

void initList(CircularList* L) {
    L->tail = NULL;
}

// ➋ 노드 삽입 (위치 p, 값 x)
void insert(int x, int p, CircularList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ➑ 노드 삭제 (위치 p)
void deleteAt(int p, CircularList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// 노드 값 조회
int get(int p, CircularList* L) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 연결 리스트 출력
void printList(CircularList* L) {
    printf("L: [");
    if (L->tail != NULL) {
        Node* head = L->tail->next;
        Node* curr = head;
        
        do {
            printf("%d", curr->data);
            curr = curr->next;
            if (curr != head) printf("->");
        } while (curr != head);
    }
    printf("] ");
    
    if (L->tail) printf("(tail:%d)\n", L->tail->data);
    else printf("(tail:X)\n");
}

void freeList(CircularList* L) {
    if (L->tail == NULL) return;
    
    Node* curr = L->tail->next;
    while (curr != L->tail) {
        Node* temp = curr;
        curr = curr->next;
        free(temp);
    }
    free(L->tail);
    L->tail = NULL;
}

int main() {
    CircularList L;
    initList(&L);

    insert(10, 0, &L); // [10] (tail:10)
    insert(20, 1, &L); // [10->20] (tail:20)
    insert(30, 2, &L); // [10->20->30] (tail:30)
    printList(&L);

    insert(5, 0, &L);  // [5->10->20->30] (tail:30)
    printList(&L);

    deleteAt(3, &L);   // 맨 뒤(tail) 삭제 [5->10->20] (tail:20)
    printList(&L);

    deleteAt(0, &L);   // 맨 앞(head) 삭제 [10->20] (tail:20)
    printList(&L);

    freeList(&L);
    return 0;
}
