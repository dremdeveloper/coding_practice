// 14장 실전 문제 02 숫자 삼각형의 최대 경로 합
#include <stdio.h>

int tri[100][100];

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= i; j++) scanf("%d", &tri[i][j]);
    // 아래 줄부터 올라오며, 각 칸에 '여기서 내려갈 때 얻는 최댓값'을 저장
    for (int i = n - 2; i >= 0; i--)
        for (int j = 0; j <= i; j++) {
            int down = tri[i + 1][j], diag = tri[i + 1][j + 1];
            tri[i][j] += down > diag ? down : diag;
        }
    printf("%d\n", tri[0][0]);
    return 0;
}
