// 05장 실전 문제 02 괄호 유효성 검사하기
// [틀린 풀이] 끝에 스택이 비었는지 확인하지 않음
#include <stdio.h>
#include <stdbool.h>

bool isValid(const char *s) {
    char stack[101];
    int top = -1;
    for (int i = 0; s[i] != '\0'; i++) {
        char ch = s[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } else {
            if (top == -1) return false;            // 닫는 괄호가 먼저 나옴
            char open = stack[top--];
            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '[')) return false;
        }
    }
    return true;                               // 닫히지 않은 괄호가 남으면 무효
}

int main(void) {
    int n;
    char s[102];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%101s", s);
        printf("%s\n", isValid(s) ? "Valid" : "Invalid");
    }
    return 0;
}
