#include <stdio.h>
#define MAX_TERMS 10

int main() {

    int nTerms = 4;

    // ❶ 계수 배열과 지수 배열
    int coefs[MAX_TERMS] = {3, -2, 3, 7}; 
    int exps[MAX_TERMS]  = {5,  2, 1, 0};

    for (int i = 0; i < nTerms; i++) {

        // ❷ 첫 번째 항이 아니고 양수면, 연결 기호(+)를 출력
        // ❸ 지수와 계수 출력
        // TODO: 위 설명대로 코드를 작성하세요.
    }
    printf("\n");

    return 0;
}
