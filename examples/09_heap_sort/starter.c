#include <stdio.h>

void heapify(int A[], int i, int heapSize) {
    // ❶ 왼쪽 자식 인덱스
    // ❷ 오른쪽 자식 인덱스
    // ❸ 현재 가장 큰 값의 인덱스
    // ❹ 더 큰 자식이 있으면 교환
    // ❺ 아래쪽 힙 속성 복구
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void buildMaxHeap(int A[], int N) {
    // ❻ 아래에서부터 최대 힙 구성
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void heapSort(int A[], int N) {
    // ❼ 최대 힙 구성
    // ❽ 최댓값을 뒤로 보내며 반복
    // ❾ 줄어든 힙 범위의 속성 복구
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

    heapSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
