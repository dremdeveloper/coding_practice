// 05장 실전 문제 01 2진수 변환하기
// [틀린 풀이] 0을 따로 처리하지 않음
#include <stdio.h>

int stack[32];
int top = -1;

void push(int x) { stack[++top] = x; }
int pop(void) { return stack[top--]; }
int isEmpty(void) { return top == -1; }

int main(void) {
    int n;
    scanf("%d", &n);
    if (0) {               // 0은 나눗셈 반복을 한 번도 하지 않으므로 따로 처리
        printf("0\n");
        return 0;
    }
    while (n > 0) {
        push(n % 2);            // 낮은 자리부터 쌓음
        n /= 2;
    }
    while (!isEmpty()) printf("%d", pop());   // 높은 자리부터 꺼냄
    printf("\n");
    return 0;
}
