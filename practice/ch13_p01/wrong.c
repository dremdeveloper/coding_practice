// 13장 실전 문제 01 단어 등장 횟수 세기
// [틀린 풀이] 처음 나온 순서가 아니라 횟수가 많은 순서로 출력
#include <stdio.h>
#include <string.h>
char words[1000][21];
int counts[1000], wc = 0;
int main(void) {
    int n; char w[32];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%31s", w);
        int j;
        for (j = 0; j < wc; j++) if (strcmp(words[j], w) == 0) break;
        if (j == wc) { strcpy(words[wc], w); counts[wc++] = 1; }
        else counts[j]++;
    }
    for (int i = 1; i < wc; i++) {       // 횟수 내림차순 삽입 정렬(동점은 순서 유지)
        char tw[21]; int tc = counts[i], j = i - 1;
        strcpy(tw, words[i]);
        while (j >= 0 && counts[j] < tc) { strcpy(words[j + 1], words[j]); counts[j + 1] = counts[j]; j--; }
        strcpy(words[j + 1], tw); counts[j + 1] = tc;
    }
    for (int i = 0; i < wc; i++) printf("%s %d\n", words[i], counts[i]);
    return 0;
}
