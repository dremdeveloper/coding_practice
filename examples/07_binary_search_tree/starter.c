#include <stdio.h>
#include <stdlib.h>

// ❶ 노드 정의
typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
} Node;

// ❷ 새 노드 생성
Node* createNode(int key) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->key = key;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// ❸ 노드 삽입 (재귀)
Node* insert(Node* node, int key) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return node;   // 임시 반환값: 완성하면 지우세요.
}

// ❹ 탐색 (Search)
Node* search(Node* root, int key) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return root;   // 임시 반환값: 완성하면 지우세요.
}

// ❺ 중위 순회 (In-order: 정렬된 결과 확인용)
void inOrder(Node* root) {
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->key);
        inOrder(root->right);
    }
}

int main() {
    Node* root = NULL;

    // 데이터 삽입
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 70);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("현재 트리 구성 (중위 순회): ");
    inOrder(root);
    printf("\n");

    // 데이터 탐색 테스트
    int target = 40;
    Node* result = search(root, target);
    if (result != NULL)
        printf("탐색 결과 : %d를 찾았습니다.\n", result->key);
    else
        printf("탐색 결과 : %d가 트리에 없습니다.\n", target);

    return 0;
}
