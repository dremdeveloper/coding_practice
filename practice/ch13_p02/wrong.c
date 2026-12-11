// 13장 실전 문제 02 합이 목푯값인 두 수 찾기
// [틀린 풀이] 앞에 나온 수를 크기 100 배열에 담음
#include <stdio.h>
int main(void) {
    int n, t, pairs = 0, seen[100], cnt = 0;
    scanf("%d %d", &n, &t);
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        for (int j = 0; j < cnt; j++)
            if (seen[j] == t - x) { printf("%d + %d\n", t - x, x); pairs++; break; }
        seen[cnt++] = x;
    }
    printf("쌍의 개수: %d\n", pairs);
    return 0;
}
