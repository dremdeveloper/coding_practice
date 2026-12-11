#include <stdio.h>

#define COLS 5
#define PATTERNS 4

// ❶ 각 칸에서 얻을 수 있는 점수
int score[3][COLS] = {
    {1, 3, 4, 5, 8},
    {5, 7, 6, 2, 5},
    {2, 9, 3, 1, 7}
};

// ❷ 네 값 중 가장 큰 값을 반환
int best_score(int a, int b, int c, int d) {
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}

// ❸ prev와 curr 배열로 최대 점수를 계산
int pebble(void) {
    // ❹ 0번째 열의 기저 조건 반영
    // ❺ 이전 열의 결과를 이용해 현재 열의 최대 점수 계산
    // ❻ 마지막 열의 네 패턴 중 최댓값 반환
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    printf("최대 점수: %d\n", pebble());
    return 0;
}
