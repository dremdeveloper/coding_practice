#include <stdio.h>
#include <stdlib.h>

void countingSort(int A[], int N) {
    // ❶ K(최댓값) 찾기
    // ❷ 카운트 배열 C[0…K] 생성 및 0 초기화
    // ❸ 등장 횟수 세기
    // ❹ 누적합 만들기
    // ❺ 결과 배열 B에 배치 (뒤에서부터 → 안정 정렬)
    // ❻ B를 A로 복사
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void printArray(int A[], int N) {
    for (int i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {5, 9, 6, 4, 7};
    int N = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, N);

    countingSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
