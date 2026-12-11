#include <stdio.h>
#include <stdlib.h>

// ❶ 값과 두 자식 노드를 가리키는 포인터를 가진 노드
typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
} Node;

// ❷ 새 노드를 만들고 자식 포인터를 NULL로 초기화
Node* createNode(int key) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->key = key;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// ❸ 노드의 값과 자식 노드를 출력 (자식이 없으면 NULL)
void printNode(Node* node) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ❹ 자식 노드부터 차례로 해제
void freeTree(Node* node) {
    if (node == NULL) return;
    freeTree(node->left);
    freeTree(node->right);
    free(node);
}

int main() {
    // ❺ 노드를 만들고 그림의 트리 모양대로 연결
    Node* root = createNode(4);
    root->left = createNode(2);
    root->right = createNode(5);
    root->left->left = createNode(1);
    root->left->right = createNode(3);
    root->right->right = createNode(7);

    // ❻ 연결 결과 확인
    printNode(root);
    printNode(root->left);
    printNode(root->right);
    printNode(root->left->right);

    freeTree(root);
    return 0;
}
