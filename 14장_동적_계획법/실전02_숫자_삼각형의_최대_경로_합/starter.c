// 14장 실전 문제 02 숫자 삼각형의 최대 경로 합 (시작 코드)
#include <stdio.h>

int tri[100][100];   // tri[i][j]: 위에서 i번째 줄의 j번째 수(0부터)

// 높이 n인 삼각형의 맨 위에서 맨 아래까지 내려가는 경로 합의 최댓값을 돌려줍니다.
int maxPathSum(int n) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= i; j++) scanf("%d", &tri[i][j]);
    printf("%d\n", maxPathSum(n));
    return 0;
}
