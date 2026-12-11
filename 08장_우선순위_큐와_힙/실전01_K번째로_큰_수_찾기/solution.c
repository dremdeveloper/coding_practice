// 08장 실전 문제 01 K번째로 큰 수 찾기
#include <stdio.h>

int heap[1001];
int size = 0;

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void push(int x) {
    int i = ++size;
    heap[i] = x;
    while (i > 1 && heap[i / 2] < heap[i]) {    // 부모보다 크면 위로
        swap(&heap[i / 2], &heap[i]);
        i /= 2;
    }
}

int pop(void) {
    int top = heap[1];
    heap[1] = heap[size--];
    int i = 1;
    while (2 * i <= size) {
        int child = 2 * i;
        if (child + 1 <= size && heap[child + 1] > heap[child]) child++;
        if (heap[i] >= heap[child]) break;
        swap(&heap[i], &heap[child]);
        i = child;
    }
    return top;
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
