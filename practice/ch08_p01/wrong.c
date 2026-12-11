// 08장 실전 문제 01 K번째로 큰 수 찾기
// [틀린 풀이] 최댓값을 찾을 때 시작값을 0으로 둠. 모든 수가 음수면 틀림
#include <stdio.h>
int main(void) {
    int n, k, a[1000], used[1000] = {0}, answer = 0;
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int t = 0; t < k; t++) {
        int max = 0, idx = -1;
        for (int i = 0; i < n; i++)
            if (!used[i] && a[i] > max) { max = a[i]; idx = i; }
        if (idx >= 0) used[idx] = 1;
        answer = max;
    }
    printf("%d\n", answer);
    return 0;
}
