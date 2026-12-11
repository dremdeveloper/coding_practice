#include <stdio.h>

#define MAX_TERMS 10

// ❶ 구조체 정의
typedef struct {
    int coef;  // 계수
    int expon; // 지수 
} Term;

int main() {

    int nTerms = 4;

    // ❷ 구조체 배열 초기화: {계수, 지수}
    Term terms[MAX_TERMS] = {
        {3, 5}, {-2, 2}, {3, 1}, {7, 0}
    };

    for (int i = 0; i < nTerms; i++) {
        // 양수 항 앞에 +를 붙이고, 계수와 x^지수를 출력
        // TODO: 위 설명대로 코드를 작성하세요.
    }
    printf("\n");

    return 0;
}
