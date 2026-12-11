// 13장 실전 문제 02 합이 목푯값인 두 수 찾기 (시작 코드)
#include <stdio.h>
#include <stdbool.h>

#define TABLE_SIZE 2003

int table[TABLE_SIZE];
bool filled[TABLE_SIZE];

// 해시 테이블에 x를 넣습니다.
void add(int x) {
    // TODO: 이 함수를 완성하세요.
}

// 해시 테이블에 x가 있으면 true를 돌려줍니다.
bool contains(int x) {
    // TODO: 이 함수를 완성하세요.
    return false;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n, t, pairs = 0;
    scanf("%d %d", &n, &t);
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        if (contains(t - x)) {
            printf("%d + %d\n", t - x, x);
            pairs++;
        }
        add(x);
    }
    printf("쌍의 개수: %d\n", pairs);
    return 0;
}
