// 03장 실전 문제 01 희소 행렬 전치하기 (시작 코드)
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int row;
    int col;
    int value;
} Element;

// 열이 cols개인 희소 행렬의 원소 k개(a, 행 우선 순서)를 전치해
// 행 우선 순서로 t에 채웁니다.
void transpose(const Element *a, int k, int cols, Element *t) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    int rows, cols, k;
    scanf("%d %d %d", &rows, &cols, &k);
    Element *a = calloc(k + 1, sizeof(Element));
    Element *t = calloc(k + 1, sizeof(Element));
    for (int i = 0; i < k; i++) scanf("%d %d %d", &a[i].row, &a[i].col, &a[i].value);

    transpose(a, k, cols, t);

    printf("%d %d %d\n", cols, rows, k);
    for (int i = 0; i < k; i++) printf("%d %d %d\n", t[i].row, t[i].col, t[i].value);
    free(a);
    free(t);
    return 0;
}
