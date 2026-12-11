// 15장 실전 문제 01 회의실 배정하기
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start;
    int end;
} Meeting;

// 끝나는 시각이 빠른 순, 같으면 시작 시각이 빠른 순
int compare(const void *a, const void *b) {
    const Meeting *x = a, *y = b;
    if (x->end != y->end) return (x->end > y->end) - (x->end < y->end);
    return (x->start > y->start) - (x->start < y->start);
}

int main(void) {
    int n;
    Meeting m[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d %d", &m[i].start, &m[i].end);
    qsort(m, n, sizeof(Meeting), compare);
    int lastEnd = -1, count = 0;
    printf("선택한 회의:");
    for (int i = 0; i < n; i++) {
        if (m[i].start >= lastEnd) {    // 앞서 고른 회의가 끝난 뒤에 시작하면 고름
            printf(" (%d, %d)", m[i].start, m[i].end);
            lastEnd = m[i].end;
            count++;
        }
    }
    printf("\n최대 회의 수: %d\n", count);
    return 0;
}
