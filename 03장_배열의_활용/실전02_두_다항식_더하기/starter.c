// 03장 실전 문제 02 두 다항식 더하기 (시작 코드)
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

// 다항식 a(항 na개)와 b(항 nb개)를 더해 c에 채우고, c의 항 개수를 돌려줍니다.
int addPoly(const Term *a, int na, const Term *b, int nb, Term *c) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    Term a[100], b[100], c[200];
    int na = readPoly(a);
    int nb = readPoly(b);
    int nc = addPoly(a, na, b, nb, c);
    if (nc == 0) {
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
