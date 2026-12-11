// 08장 실전 문제 01 K번째로 큰 수 찾기 (시작 코드)
#include <stdio.h>

int heap[1001];
int size = 0;

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

// 최대 힙에 x를 넣습니다. heap[1]이 루트입니다.
void push(int x) {
    // TODO: 이 함수를 완성하세요.
}

// 최대 힙에서 가장 큰 값을 꺼내 돌려줍니다.
int pop(void) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n, k, x, answer = 0;
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        push(x);
    }
    for (int i = 0; i < k; i++) answer = pop();
    printf("%d\n", answer);
    return 0;
}
