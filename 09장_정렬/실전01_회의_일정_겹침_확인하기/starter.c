// 09장 실전 문제 01 회의 일정 겹침 확인하기 (시작 코드)
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start;
    int end;
} Meeting;

// qsort 비교 함수: 시작 시각이 빠른 순, 같으면 끝 시각이 빠른 순
int compare(const void *a, const void *b) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 정렬된 회의 n개에서 다음 회의와 처음으로 겹치는 회의의 번호 i를 돌려줍니다.
// 겹치는 회의가 없으면 -1을 돌려줍니다.
int findOverlap(const Meeting *m, int n) {
    // TODO: 이 함수를 완성하세요.
    return -1;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n;
    Meeting m[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d %d", &m[i].start, &m[i].end);
    qsort(m, n, sizeof(Meeting), compare);
    for (int i = 0; i < n; i++) printf("%d %d\n", m[i].start, m[i].end);
    int i = findOverlap(m, n);
    if (i == -1) printf("겹치는 회의 없음\n");
    else printf("겹치는 회의 : %d %d, %d %d\n", m[i].start, m[i].end, m[i + 1].start, m[i + 1].end);
    return 0;
}
