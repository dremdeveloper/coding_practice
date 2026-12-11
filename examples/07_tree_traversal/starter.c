#include <stdio.h>

// ❶ 트리의 유효 데이터 개수 정의
#define TREE_SIZE 7

// ❷ 실제 데이터만 포함된 배열 (인덱스 0은 미사용)
int tree[] = {0, 50, 30, 70, 20, 40, 60, 80};

// ❸ 전위 순회 (Root -> Left -> Right)
void preOrder(int index) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ❹ 중위 순회 (Left -> Root -> Right)
void inOrder(int index) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

// ❺ 후위 순회 (Left -> Right -> Root)
void postOrder(int index) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

int main() {
    printf("전위 순회: ");
    preOrder(1);
    printf("\n");
    // 50 30 20 40 70 60 80

    printf("중위 순회: ");
    inOrder(1);
    printf("\n");
    // 20 30 40 50 60 70 80

    printf("후위 순회: ");
    postOrder(1);
    printf("\n");
    // 20 40 30 60 80 70 50
    return 0;
}
