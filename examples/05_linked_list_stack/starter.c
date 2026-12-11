#include <stdio.h>
#include <stdlib.h> // malloc, free, exit

// ❶ 노드 구조체 정의
typedef struct Node {
  int data;
  struct Node* next;
} Node;

// ❷ 스택 구조체 정의
typedef struct {
  Node* top;
} Stack;

void initialize(Stack* S);
void push(Stack* S, int x);
int pop(Stack* S);
int isEmpty(Stack* S);

// ❸ 스택 초기화
void initialize(Stack* S) {
  S->top = NULL;
}

// ❹ 스택에 원소를 추가
void push(Stack* S, int x) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ❺ 스택에서 원소를 제거하고 반환
int pop(Stack* S) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// ❻ 스택이 비었는지 확인
int isEmpty(Stack* S) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 1;   // 임시 반환값: 완성하면 지우세요.
}

int main() {
  Stack S;
  initialize(&S);

  push(&S, 1);
  push(&S, 3);
  printf("isEmpty: %d\n", isEmpty(&S));

  printf("Pop: %d\n", pop(&S));
  printf("Pop: %d\n", pop(&S));
  printf("isEmpty: %d\n", isEmpty(&S));

  pop(&S);

  return 0;
}
