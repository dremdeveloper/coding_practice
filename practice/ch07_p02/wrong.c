// 07장 실전 문제 02 이진 탐색 트리에서 범위 안의 키 찾기
// [틀린 풀이] 범위 안 키가 없을 때 빈 줄 출력
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node *left, *right;
} Node;

Node *insert(Node *root, int key) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->key = key;
    node->left = node->right = NULL;
    if (root == NULL) return node;
    Node *cur = root;               // 반복문으로 내려가 치우친 트리에서도 깊은 재귀를 피함
    while (1) {
        if (key < cur->key) {
            if (cur->left == NULL) { cur->left = node; break; }
            cur = cur->left;
        } else {
            if (cur->right == NULL) { cur->right = node; break; }
            cur = cur->right;
        }
    }
    return root;
}

int found = 0;

void rangeSearch(Node *node, int lo, int hi) {
    if (node == NULL) return;
    if (node->key > lo) rangeSearch(node->left, lo, hi);    // 왼쪽에 범위 안 키가 있을 수 있을 때만
    if (lo <= node->key && node->key <= hi) {
        printf(found ? " %d" : "%d", node->key);
        found++;
    }
    if (node->key < hi) rangeSearch(node->right, lo, hi);   // 오른쪽도 마찬가지
}

void freeTree(Node *node) {
    if (node == NULL) return;
    freeTree(node->left);
    freeTree(node->right);
    free(node);
}

int main(void) {
    int n, lo, hi;
    Node *root = NULL;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int key;
        scanf("%d", &key);
        root = insert(root, key);
    }
    scanf("%d %d", &lo, &hi);
    rangeSearch(root, lo, hi);
    
    printf("\n");
    freeTree(root);
    return 0;
}
