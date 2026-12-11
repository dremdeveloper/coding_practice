#include <stdio.h>
#include <stdlib.h>

void merge(int A[], int left, int mid, int right) {
    // ❶ 병합 결과를 저장할 임시 배열
    // ❷ 두 정렬 구간을 비교하며 병합
    // ❸ 왼쪽 구간의 남은 원소 복사
    // ❹ 오른쪽 구간의 남은 원소 복사
    // ❺ 병합 결과를 원본 배열에 복사
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void mergeSort(int A[], int left, int right) {
    // ❻ 현재 구간을 둘로 분할
    // ❼ 왼쪽 구간 정렬
    // ❽ 오른쪽 구간 정렬
    // ❾ 두 구간 병합
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void printArray(int A[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {38, 27, 43, 3, 9, 82, 10};
    int size = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, size);

    mergeSort(A, 0, size - 1);

    printf("정렬 후: ");
    printArray(A, size);

    return 0;
}
