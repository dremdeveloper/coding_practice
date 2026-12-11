// 14장 실전 문제 02 숫자 삼각형의 최대 경로 합
// [틀린 풀이] 매 줄 아래 두 칸 중 큰 쪽으로만 내려감
#include <stdio.h>
int tri[100][100];
int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j <= i; j++) scanf("%d", &tri[i][j]);
    int sum = tri[0][0], j = 0;
    for (int i = 1; i < n; i++) {
        if (tri[i][j + 1] > tri[i][j]) j++;
        sum += tri[i][j];
    }
    printf("%d\n", sum);
    return 0;
}
