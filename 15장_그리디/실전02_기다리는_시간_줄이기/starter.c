// 15장 실전 문제 02 기다리는 시간 줄이기 (시작 코드)
#include <stdio.h>
#include <stdlib.h>

// qsort 비교 함수: 정렬 기준을 정하세요.
int compare(const void *a, const void *b) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 정렬된 순서대로 처리할 때 각 사람이 일을 마칠 때까지 걸린 시간의 합을 돌려줍니다.
long long totalTime(const int *times, int n) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n;
    int times[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &times[i]);
    qsort(times, n, sizeof(int), compare);
    printf("처리 순서:");
    for (int i = 0; i < n; i++) printf(" %d", times[i]);
    printf("\n시간의 합: %lld\n", totalTime(times, n));
    return 0;
}
