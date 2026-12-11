// 04장 실전 문제 01 다항식 덧셈하기
// [틀린 풀이] 모든 항이 지워지면 빈 줄 출력
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int coef;
    int exp;
    struct Node *next;
} Node;

// 리스트 끝에 항을 붙이고 새 꼬리를 돌려줌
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

Node *addPoly(Node *a, Node *b) {
    Node *head = NULL, *tail = NULL;
    while (a != NULL || b != NULL) {
        if (b == NULL || (a != NULL && a->exp > b->exp)) {
            tail = append(&head, tail, a->coef, a->exp);
            a = a->next;
        } else if (a == NULL || b->exp > a->exp) {
            tail = append(&head, tail, b->coef, b->exp);
            b = b->next;
        } else {
            int sum = a->coef + b->coef;
            if (sum != 0) tail = append(&head, tail, sum, a->exp);
            a = a->next;
            b = b->next;
        }
    }
    return head;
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
        printf("\n");                      // 모든 항이 지워짐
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
