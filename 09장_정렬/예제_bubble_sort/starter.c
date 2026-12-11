#include <stdio.h>

void bubbleSort(int A[], int N) {
    // ❶ 패스 반복
    // ❷ 교환 발생 여부 초기화
    // ❸ 인접 원소 비교 범위
    // ❹ 교환 발생 표시
    // ❺ 교환이 없으면 조기 종료
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void printArray(int A[], int N) {
    for (int i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {5, 1, 4, 2, 8};
    int N = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, N);

    bubbleSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
