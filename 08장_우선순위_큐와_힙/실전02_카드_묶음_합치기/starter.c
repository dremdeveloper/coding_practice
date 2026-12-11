// 08장 실전 문제 02 카드 묶음 합치기 (시작 코드)
#include <stdio.h>

long long heap[10001];
int size = 0;

void swap(long long *a, long long *b) { long long t = *a; *a = *b; *b = t; }

// 최소 힙에 x를 넣습니다. heap[1]이 루트입니다.
void push(long long x) {
    // TODO: 이 함수를 완성하세요.
}

// 최소 힙에서 가장 작은 값을 꺼내 돌려줍니다.
long long pop(void) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 힙에 든 묶음을 하나로 합치는 데 드는 비교 횟수 합의 최솟값을 돌려줍니다.
long long mergeAll(void) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        long long x;
        scanf("%lld", &x);
        push(x);
    }
    printf("%lld\n", mergeAll());
    return 0;
}
