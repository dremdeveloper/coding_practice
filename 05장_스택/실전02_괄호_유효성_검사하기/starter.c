// 05장 실전 문제 02 괄호 유효성 검사하기 (시작 코드)
#include <stdio.h>
#include <stdbool.h>

// 괄호 문자열 s가 올바르게 짝지어져 있으면 true를 돌려줍니다.
bool isValid(const char *s) {
    // TODO: 이 함수를 완성하세요.
    return false;   // 임시 반환값: 완성하면 지우세요.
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
