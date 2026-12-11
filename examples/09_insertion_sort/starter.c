#include <stdio.h>

void insertionSort(int A[], int N) {
    // ❶ 삽입할 원소를 임시 저장
    // ❷ 정렬된 구간의 끝부터 탐색
    // ❸ key보다 큰 원소를 오른쪽으로 이동
    // ❹ 알맞은 위치에 key 삽입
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

    insertionSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
