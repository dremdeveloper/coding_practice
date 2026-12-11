// 05장 실전 문제 03 후위 표기식 계산하기 (시작 코드)
#include <stdio.h>
#include <ctype.h>

// 중위 표기식 infix를 후위 표기식으로 바꿔 postfix에 숫자와 연산자를
// 한 글자씩 채우고(공백 없이), 채운 글자 수를 돌려줍니다.
int toPostfix(const char *infix, char *postfix) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 글자 len개짜리 후위 표기식 postfix를 계산한 값을 돌려줍니다.
int evalPostfix(const char *postfix, int len) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    char line[256];
    char postfix[256];
    if (fgets(line, sizeof(line), stdin) == NULL) return 0;
    int len = toPostfix(line, postfix);
    for (int i = 0; i < len; i++) printf(i ? " %c" : "%c", postfix[i]);
    printf("\n");
    printf("%d\n", evalPostfix(postfix, len));
    return 0;
}
