#include <stdio.h>

void selectionSort(int A[], int N) {
    // ❶ 정렬할 위치를 앞에서부터 확정
    // ❷ 최솟값 인덱스 초기화
    // ❸ 정렬되지 않은 구간에서 최솟값 탐색
    // ❹ 더 작은 값의 위치로 갱신
    // ❺ 필요한 경우 현재 위치와 교환
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void printArray(int A[], int N) {
    int i;
    for (i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {64, 25, 12, 22, 11};
    int N = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, N);

    selectionSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
