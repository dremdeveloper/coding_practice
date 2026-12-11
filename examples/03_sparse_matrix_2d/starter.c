
#include <stdio.h>
#define N 5

int main(void)
{
    // ❶ N×N 배열을 모두 0으로 초기화
    int A[N][N] = {0};

    // ❷ 유효한 값 3개만 저장
    // TODO: 위 설명대로 코드를 작성하세요.

    // ❸ 행렬 전체 출력
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%3d", A[i][j]);
        putchar('\n');
    }
    return 0;
}
