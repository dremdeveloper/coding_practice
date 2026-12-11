// 07장 실전 문제 02 이진 탐색 트리에서 범위 안의 키 찾기 (시작 코드)
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node *left, *right;
} Node;

// 이진 탐색 트리에 key를 넣고 루트를 돌려줍니다.
Node *insert(Node *root, int key) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->key = key;
    node->left = node->right = NULL;
    if (root == NULL) return node;
    Node *cur = root;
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

// node를 루트로 하는 트리에서 lo 이상 hi 이하인 키를 오름차순으로
// out에 담고, 담을 때마다 *count를 1 늘립니다.
void rangeSearch(Node *node, int lo, int hi, int *out, int *count) {
    // TODO: 이 함수를 완성하세요.
}

void freeTree(Node *node) {
    if (node == NULL) return;
    freeTree(node->left);
    freeTree(node->right);
    free(node);
}

int main(void) {
    int n, lo, hi, count = 0;
    Node *root = NULL;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int key;
        scanf("%d", &key);
        root = insert(root, key);
    }
    scanf("%d %d", &lo, &hi);
    int *out = (int *)malloc(sizeof(int) * n);
    rangeSearch(root, lo, hi, out, &count);
    if (count == 0) printf("없음");
    for (int i = 0; i < count; i++) printf(i ? " %d" : "%d", out[i]);
    printf("\n");
    free(out);
    freeTree(root);
    return 0;
}
