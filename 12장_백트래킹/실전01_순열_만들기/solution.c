// 12장 실전 문제 01 순열 만들기
#include <stdio.h>
#include <stdbool.h>

int n, m;
int picked[6];
bool used[7];

void backtrack(int depth) {
    if (depth == m) {               // M개를 다 골랐으면 출력
        for (int i = 0; i < m; i++) printf(i ? " %d" : "%d", picked[i]);
        printf("\n");
        return;
    }
    for (int x = 1; x <= n; x++) {  // 작은 수부터 고르면 사전 순이 됨
        if (used[x]) continue;
        used[x] = true;
        picked[depth] = x;
        backtrack(depth + 1);
        used[x] = false;            // 되돌리기
    }
}

int main(void) {
    scanf("%d %d", &n, &m);
    backtrack(0);
    return 0;
}
