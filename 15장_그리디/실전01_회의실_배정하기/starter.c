// 15장 실전 문제 01 회의실 배정하기 (시작 코드)
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start;
    int end;
} Meeting;

// qsort 비교 함수: 정렬 기준을 정하세요.
int compare(const void *a, const void *b) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 정렬된 회의 n개에서 겹치지 않게 고른 회의를 고른 순서대로 chosen에 담고, 고른 개수를 돌려줍니다.
int selectMeetings(const Meeting *m, int n, Meeting *chosen) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n;
    Meeting m[100], chosen[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d %d", &m[i].start, &m[i].end);
    qsort(m, n, sizeof(Meeting), compare);
    int count = selectMeetings(m, n, chosen);
    printf("선택한 회의:");
    for (int i = 0; i < count; i++) printf(" (%d, %d)", chosen[i].start, chosen[i].end);
    printf("\n최대 회의 수: %d\n", count);
    return 0;
}
