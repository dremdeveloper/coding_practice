// 04장 실전 문제 01 다항식 덧셈하기 (시작 코드)
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int coef;
    int exp;
    struct Node *next;
} Node;

// 리스트 끝에 항을 붙이고 새 꼬리를 돌려줍니다.
Node *append(Node **head, Node *tail, int coef, int exp) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->coef = coef;
    node->exp = exp;
    node->next = NULL;
    if (tail == NULL) *head = node;
    else tail->next = node;
    return node;
}

Node *readPoly(void) {
    int k;
    Node *head = NULL, *tail = NULL;
    scanf("%d", &k);
    for (int i = 0; i < k; i++) {
        int coef, exp;
        scanf("%d %d", &coef, &exp);
        tail = append(&head, tail, coef, exp);
    }
    return head;
}

// 두 다항식 리스트를 더한 새 리스트의 머리를 돌려줍니다.
Node *addPoly(Node *a, Node *b) {
    // TODO: 이 함수를 완성하세요.
    return NULL;   // 임시 반환값: 완성하면 지우세요.
}

void freeList(Node *head) {
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    Node *a = readPoly();
    Node *b = readPoly();
    Node *c = addPoly(a, b);
    if (c == NULL) {
        printf("0\n");
    } else {
        for (Node *cur = c; cur != NULL; cur = cur->next) {
            if (cur != c) printf(" + ");
            printf("%dx^%d", cur->coef, cur->exp);
        }
        printf("\n");
    }
    freeList(a);
    freeList(b);
    freeList(c);
    return 0;
}
