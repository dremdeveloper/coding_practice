// 12장 실전 문제 02 올바른 괄호 문자열 만들기
// [틀린 풀이] 문자열 배열을 N=3 크기로 잡음
#include <stdio.h>

int n, count = 0;
char buf[7];   // 최대 2N = 16글자 + 널 문자

void backtrack(int pos, int open, int close) {
    if (pos == 2 * n) {
        buf[pos] = '\0';
        printf("%s\n", buf);
        count++;
        return;
    }
    if (open < n) {             // '('를 먼저 넣어야 사전 순
        buf[pos] = '(';
        backtrack(pos + 1, open + 1, close);
    }
    if (close < open) {         // 닫는 괄호는 여는 괄호보다 많아질 수 없음
        buf[pos] = ')';
        backtrack(pos + 1, open, close + 1);
    }
}

int main(void) {
    scanf("%d", &n);
    backtrack(0, 0, 0);
    printf("총 %d개\n", count);
    return 0;
}
