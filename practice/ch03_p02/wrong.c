// 03장 실전 문제 02 두 다항식 더하기
// [틀린 풀이] 모든 항이 지워졌을 때 0을 출력하지 않음
#include <stdio.h>

typedef struct {
    int coef;
    int exp;
} Term;

int readPoly(Term *p) {
    int k;
    scanf("%d", &k);
    for (int i = 0; i < k; i++) scanf("%d %d", &p[i].coef, &p[i].exp);
    return k;
}

int main(void) {
    Term a[100], b[100], c[200];
    int na = readPoly(a);
    int nb = readPoly(b);
    int i = 0, j = 0, nc = 0;
    while (i < na || j < nb) {
        if (j >= nb || (i < na && a[i].exp > b[j].exp)) {
            c[nc++] = a[i++];
        } else if (i >= na || b[j].exp > a[i].exp) {
            c[nc++] = b[j++];
        } else {                        // 지수가 같으면 계수를 더함
            int sum = a[i].coef + b[j].coef;
            if (sum != 0) {             // 계수가 0이 된 항은 뺌
                c[nc].coef = sum;
                c[nc].exp = a[i].exp;
                nc++;
            }
            i++;
            j++;
        }
    }
    if (0) {                      // 모든 항이 지워지면 0
        printf("0\n");
        return 0;
    }
    for (int t = 0; t < nc; t++) {
        if (t == 0) printf("%d", c[t].coef);
        else printf(" %+d", c[t].coef);
        if (c[t].exp >= 1) printf("x^%d", c[t].exp);
    }
    printf("\n");
    return 0;
}
