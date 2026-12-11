#include <stdio.h>
#include <stdlib.h>

//❶ 노드 정의
typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
    int height;
} Node;

//❷ 노드의 높이 반환
int getHeight(Node* n) {
    if (n == NULL) return -1;
    return n->height;
}



int maxHeight(int a, int b) {
    return (a > b) ? a : b;
}

//❸ 새 노드를 생성
Node* createNode(int key) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->key = key;
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    return node;
}

//❹ 오른쪽으로 회전
Node* rightRotate(Node* parent) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return parent;   // 임시 반환값: 완성하면 지우세요.
}

//❺ 왼쪽으로 회전
Node* leftRotate(Node* parent) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return parent;   // 임시 반환값: 완성하면 지우세요.
}

//❻ 노드의 균형 인수 반환
int getBalance(Node* n) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

//❼ 노드 삽입
Node* insert(Node* node, int key) {
    //❽ 적절한 위치에 노드 삽입
    //❾ 노드의 높이 갱신
    //❿ 불균형 처리
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return node;   // 임시 반환값: 완성하면 지우세요.
}

// 전위 순회(출력을 위한 코드)
void preOrder(Node* root) {
    if (root != NULL) {
        printf("%d ", root->key);
        preOrder(root->left);
        preOrder(root->right);
    }
}

int main() {
    Node* root = NULL;

    // 10, 20, 30, 40, 50 순서로 삽입
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);




    printf("전위 순회 결과 : \n");
    preOrder(root);

    return 0;
}
