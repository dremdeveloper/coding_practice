// 09장 실전 문제 01 회의 일정 겹침 확인하기
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start;
    int end;
} Meeting;

// 시작 시각이 빠른 순, 같으면 끝 시각이 빠른 순
int compare(const void *a, const void *b) {
    const Meeting *x = a, *y = b;
    if (x->start != y->start) return (x->start > y->start) - (x->start < y->start);
    return (x->end > y->end) - (x->end < y->end);
}

int main(void) {
    int n;
    Meeting m[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d %d", &m[i].start, &m[i].end);
    qsort(m, n, sizeof(Meeting), compare);
    for (int i = 0; i < n; i++) printf("%d %d\n", m[i].start, m[i].end);
    for (int i = 0; i + 1 < n; i++) {
        if (m[i].end > m[i + 1].start) {    // 끝과 시작이 같으면 겹치지 않음
            printf("겹치는 회의 : %d %d, %d %d\n", m[i].start, m[i].end, m[i + 1].start, m[i + 1].end);
            return 0;
        }
    }
    printf("겹치는 회의 없음\n");
    return 0;
}
