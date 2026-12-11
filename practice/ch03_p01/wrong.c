// 03장 실전 문제 01 희소 행렬 전치하기
// [틀린 풀이] 열마다 세는 배열을 행 수 크기로 잡음
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, cols, k;
    scanf("%d %d %d", &rows, &cols, &k);
    int *r = malloc(sizeof(int) * (k + 1));
    int *c = malloc(sizeof(int) * (k + 1));
    int *v = malloc(sizeof(int) * (k + 1));
    for (int i = 0; i < k; i++) scanf("%d %d %d", &r[i], &c[i], &v[i]);

    // 전치 행렬의 행 = 원래 행렬의 열. 열마다 원소 수를 셈(크기는 열 수 cols)
    int *count = calloc(rows + 1, sizeof(int));
    for (int i = 0; i < k; i++) count[c[i]]++;
    // start[j]: 전치 행렬의 j행 원소가 들어갈 첫 자리
    int *start = calloc(rows + 1, sizeof(int));
    for (int j = 1; j < cols; j++) start[j] = start[j - 1] + count[j - 1];

    int *tr = malloc(sizeof(int) * (k + 1));
    int *tc = malloc(sizeof(int) * (k + 1));
    int *tv = malloc(sizeof(int) * (k + 1));
    // 원래 원소가 행 우선 순서이므로, 같은 열끼리는 행 번호 오름차순으로 들어감
    for (int i = 0; i < k; i++) {
        int pos = start[c[i]]++;
        tr[pos] = c[i];
        tc[pos] = r[i];
        tv[pos] = v[i];
    }
    printf("%d %d %d\n", cols, rows, k);
    for (int i = 0; i < k; i++) printf("%d %d %d\n", tr[i], tc[i], tv[i]);

    free(r); free(c); free(v); free(count); free(start); free(tr); free(tc); free(tv);
    return 0;
}
