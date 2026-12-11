// 07장 실전 문제 01 배열 트리의 높이와 리프 노드 수 구하기 (시작 코드)
#include <stdio.h>

int tree[1001];
int n;

// i번 칸에 노드가 있으면 1, 없으면 0을 돌려줍니다.
int exists(int i) { return i <= n && tree[i] != -1; }

// i번 노드를 루트로 하는 하위 트리의 높이(간선 수)를 돌려줍니다.
int height(int i) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// i번 노드를 루트로 하는 하위 트리의 리프 노드 수를 돌려줍니다.
int countLeaves(int i) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &tree[i]);
    printf("높이: %d\n", height(1));
    printf("리프 노드: %d\n", countLeaves(1));
    return 0;
}
