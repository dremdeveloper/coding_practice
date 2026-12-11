// 13장 실전 문제 02 합이 목푯값인 두 수 찾기
#include <stdio.h>
#include <stdbool.h>

#define TABLE_SIZE 2003

int table[TABLE_SIZE];
bool filled[TABLE_SIZE];

void add(int x) {
    int h = x % TABLE_SIZE;
    while (filled[h]) h = (h + 1) % TABLE_SIZE;
    table[h] = x;
    filled[h] = true;
}

bool contains(int x) {
    if (x < 0) return false;
    int h = x % TABLE_SIZE;
    while (filled[h]) {
        if (table[h] == x) return true;
        h = (h + 1) % TABLE_SIZE;
    }
    return false;
}

int main(void) {
    int n, t, pairs = 0;
    scanf("%d %d", &n, &t);
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        if (contains(t - x)) {          // 앞에 나온 수 중 짝이 있는지 확인
            printf("%d + %d\n", t - x, x);
            pairs++;
        }
        add(x);                         // 확인한 뒤에 넣어야 자기 자신과 짝짓지 않음
    }
    printf("쌍의 개수: %d\n", pairs);
    return 0;
}
