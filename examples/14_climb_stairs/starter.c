#include <stdio.h>

#define MAX_STAIRS 50

long long memo[MAX_STAIRS + 1] = {0};

long long climbStairs(int n) {
    // ❶ 기저 조건인 경우 바로 반환
    // ❷ 이미 구한 해라면, 해당 값을 반환
    // ❸ 처음 구하는 경우라면, 계산 후 메모이제이션을 위해 저장
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main() {
    int n;

    printf("계단 수를 입력하세요: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STAIRS) {
        printf("1 이상 %d 이하의 정수를 입력하세요.\n", MAX_STAIRS);
        return 1;
    }

    printf("%d번째 계단을 오르는 방법: %lld\n", n, climbStairs(n));

    return 0;
}
