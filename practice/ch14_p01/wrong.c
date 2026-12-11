// 14장 실전 문제 01 동전 개수 최소화하기
// [틀린 풀이] 만들 수 없는 금액을 확인하지 않음
#include <stdio.h>

#define INF 1000000000

int dp[10001];   // dp[x]: x원을 만드는 최소 동전 수

int main(void) {
    int k, x, coins[10];
    scanf("%d %d", &k, &x);
    for (int i = 0; i < k; i++) scanf("%d", &coins[i]);
    dp[0] = 0;
    for (int v = 1; v <= x; v++) {
        dp[v] = INF;
        for (int i = 0; i < k; i++)
            if (coins[i] <= v && dp[v - coins[i]] + 1 < dp[v])
                dp[v] = dp[v - coins[i]] + 1;
    }
    printf("%d\n", dp[x]);   // 만들 수 없는 금액 확인
    return 0;
}
