// 07장 실전 문제 01 배열 트리의 높이와 리프 노드 수 구하기
#include <stdio.h>

int tree[1001];
int n;

int exists(int i) { return i <= n && tree[i] != -1; }

// i번 노드를 루트로 하는 하위 트리의 높이(간선 수)
int height(int i) {
    int left = exists(2 * i) ? height(2 * i) + 1 : 0;
    int right = exists(2 * i + 1) ? height(2 * i + 1) + 1 : 0;
    return left > right ? left : right;
}

int countLeaves(int i) {
    if (!exists(i)) return 0;
    if (!exists(2 * i) && !exists(2 * i + 1)) return 1;
    return countLeaves(2 * i) + countLeaves(2 * i + 1);
}

int main(void) {
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &tree[i]);
    printf("높이: %d\n", height(1));
    printf("리프 노드: %d\n", countLeaves(1));
    return 0;
}
