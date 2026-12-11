// 12장 실전 문제 02 올바른 괄호 문자열 만들기 (시작 코드)
#include <stdio.h>

int n, count = 0;
char buf[17];   // 최대 2N = 16글자 + 널 문자

// buf에 pos글자를 채운 상태(여는 괄호 open개, 닫는 괄호 close개)에서 다음 글자를 골라 나갑니다.
// 2N글자를 다 채우면 한 줄 출력하고 count를 1 늘립니다.
void backtrack(int pos, int open, int close) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    scanf("%d", &n);
    backtrack(0, 0, 0);
    printf("총 %d개\n", count);
    return 0;
}
