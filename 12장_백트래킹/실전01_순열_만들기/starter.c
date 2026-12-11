// 12장 실전 문제 01 순열 만들기 (시작 코드)
#include <stdio.h>
#include <stdbool.h>

int n, m;
int picked[6];   // 지금까지 고른 수
bool used[7];    // used[x]: x를 이미 골랐는지

// depth개를 고른 상태에서 다음 수를 골라 나갑니다. M개를 다 고르면 한 줄 출력합니다.
void backtrack(int depth) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    scanf("%d %d", &n, &m);
    backtrack(0);
    return 0;
}
