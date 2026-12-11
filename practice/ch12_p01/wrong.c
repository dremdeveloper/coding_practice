// 12장 실전 문제 01 순열 만들기
// [틀린 풀이] M=2일 때만 맞는 이중 반복문
#include <stdio.h>
int main(void) {
    int n, m;
    scanf("%d %d", &n, &m);
    for (int a = 1; a <= n; a++)
        for (int b = 1; b <= n; b++)
            if (a != b) printf("%d %d\n", a, b);
    return 0;
}
