#include <stdio.h>

int partition(int A[], int left, int right) {
    // ❶ 피벗 선택
    // ❷ 피벗보다 작은 원소 구간의 끝
    // ❸ 피벗과 각 원소 비교
    // ❹ 작은 원소를 왼쪽 구간으로 이동
    // ❺ 피벗을 최종 위치로 이동
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

void quickSort(int A[], int left, int right) {
    // ❻ 피벗 기준으로 분할
    // ❼ 왼쪽 구간 정렬
    // ❽ 오른쪽 구간 정렬
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void printArray(int A[], int N) {
    for (int i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {9, 5, 6, 4, 7};
    int N = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, N);

    quickSort(A, 0, N - 1);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
