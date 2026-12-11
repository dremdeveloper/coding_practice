// 05장 실전 문제 03 후위 표기식 계산하기
// [틀린 풀이] 먼저 꺼낸 값을 왼쪽 피연산자로 씀
#include <stdio.h>
#include <ctype.h>

int precedence(char op) {
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;                               // '('
}

int main(void) {
    char line[256];
    char postfix[256];
    int len = 0;
    char opStack[256];
    int opTop = -1;

    if (fgets(line, sizeof(line), stdin) == NULL) return 0;
    for (int i = 0; line[i] != '\0'; i++) {
        char ch = line[i];
        if (isdigit((unsigned char)ch)) {
            postfix[len++] = ch;
        } else if (ch == '(') {
            opStack[++opTop] = ch;
        } else if (ch == ')') {
            while (opStack[opTop] != '(') postfix[len++] = opStack[opTop--];
            opTop--;                        // '(' 버림
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            // 우선순위가 같거나 높은 연산자를 먼저 내보내야 왼쪽부터 계산됨
            while (opTop >= 0 && precedence(opStack[opTop]) >= precedence(ch))
                postfix[len++] = opStack[opTop--];
            opStack[++opTop] = ch;
        }
        // 공백과 줄바꿈은 건너뜀
    }
    while (opTop >= 0) postfix[len++] = opStack[opTop--];

    for (int i = 0; i < len; i++) printf(i ? " %c" : "%c", postfix[i]);
    printf("\n");

    int valStack[256];
    int valTop = -1;
    for (int i = 0; i < len; i++) {
        char ch = postfix[i];
        if (isdigit((unsigned char)ch)) {
            valStack[++valTop] = ch - '0';
        } else {
            int left = valStack[valTop--];   // 먼저 꺼낸 값이 오른쪽 피연산자
            int right = valStack[valTop--];
            int result = 0;
            if (ch == '+') result = left + right;
            else if (ch == '-') result = left - right;
            else if (ch == '*') result = left * right;
            else result = left / right;      // C의 정수 나눗셈: 0 쪽으로 버림
            valStack[++valTop] = result;
        }
    }
    printf("%d\n", valStack[valTop]);
    return 0;
}
