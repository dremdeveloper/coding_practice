// 05장 실전 문제 01 2진수 변환하기 (시작 코드)
#include <stdio.h>

int stack[32];
int top = -1;

void push(int x) { stack[++top] = x; }
int pop(void) { return stack[top--]; }
int isEmpty(void) { return top == -1; }

// 스택을 사용해 n을 2진수로 출력합니다(줄바꿈은 main에서 출력).
void printBinary(int n) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    int n;
    scanf("%d", &n);
    printBinary(n);
    printf("\n");
    return 0;
}
