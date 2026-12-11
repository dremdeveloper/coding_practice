// 14장 실전 문제 01 동전 개수 최소화하기 (시작 코드)
#include <stdio.h>

int dp[10001];

// 동전 k종류(coins)로 x원을 만드는 최소 동전 수를 돌려줍니다. 만들 수 없으면 -1입니다.
int minCoins(const int *coins, int k, int x) {
    // TODO: 이 함수를 완성하세요.
    return -1;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int k, x, coins[10];
    scanf("%d %d", &k, &x);
    for (int i = 0; i < k; i++) scanf("%d", &coins[i]);
    printf("%d\n", minCoins(coins, k, x));
    return 0;
}
