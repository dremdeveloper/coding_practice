#include <stdio.h>

#define COIN_COUNT 4

int coins[COIN_COUNT] = {500, 100, 50, 10};

int change(int amount) {
    // ❶ 큰 단위의 동전부터 차례대로 확인
    // ❷ 현재 동전의 사용 개수와 남은 금액을 갱신
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main() {

    // ❸ 문제의 조건에 따라 거슬러 줄 금액을 지정
    int amount = 1260;
    int total = change(amount);

    printf("동전의 총 개수: %d개\n", total);

    return 0;
}
