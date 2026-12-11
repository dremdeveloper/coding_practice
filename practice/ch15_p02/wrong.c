// 15장 실전 문제 02 기다리는 시간 줄이기
// [틀린 풀이] 배열 크기를 100으로 잡음
#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int n;
    int times[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &times[i]);
    qsort(times, n, sizeof(int), compare);    // 처리 시간이 짧은 사람부터
    long long elapsed = 0, total = 0;
    printf("처리 순서:");
    for (int i = 0; i < n; i++) {
        printf(" %d", times[i]);
        elapsed += times[i];    // 이 사람의 일이 끝나는 시각
        total += elapsed;
    }
    printf("\n시간의 합: %lld\n", total);
    return 0;
}
