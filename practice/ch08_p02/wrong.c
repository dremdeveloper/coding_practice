// 08장 실전 문제 02 카드 묶음 합치기
// [틀린 풀이] 합을 int에 담음
#include <stdio.h>

long long heap[10001];
int size = 0;

void swap(long long *a, long long *b) { long long t = *a; *a = *b; *b = t; }

void push(long long x) {
    int i = ++size;
    heap[i] = x;
    while (i > 1 && heap[i / 2] > heap[i]) {    // 최소 힙: 부모보다 작으면 위로
        swap(&heap[i / 2], &heap[i]);
        i /= 2;
    }
}

long long pop(void) {
    long long top = heap[1];
    heap[1] = heap[size--];
    int i = 1;
    while (2 * i <= size) {
        int child = 2 * i;
        if (child + 1 <= size && heap[child + 1] < heap[child]) child++;
        if (heap[i] <= heap[child]) break;
        swap(&heap[i], &heap[child]);
        i = child;
    }
    return top;
}

int main(void) {
    int n;
    int total = 0;     // 합이 int 범위를 넘을 수 있음
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        long long x;
        scanf("%lld", &x);
        push(x);
    }
    while (size > 1) {       // 가장 작은 두 묶음을 합침
        long long a = pop();
        long long b = pop();
        total += a + b;
        push(a + b);
    }
    printf("%d\n", total);
    return 0;
}
