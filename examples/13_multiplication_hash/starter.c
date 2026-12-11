#include <stdio.h>

#define M 8
#define A 0.618034
#define EMPTY -1

int table[M] = { EMPTY, EMPTY, EMPTY, EMPTY,
                 EMPTY, EMPTY, EMPTY, EMPTY };

int hash(int key) {
    // ❶ 키에 상수 A를 곱함
    // ❷ 소수 부분에 M을 곱해 버킷을 선택
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 1;   // 임시 반환값: 완성하면 지우세요.
}

int insert(int key) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int search(int key) {
    // ❸ 삽입할 때와 같은 해시 함수를 사용
    // ❹ 선택된 버킷의 키와 비교
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    insert(10);
    insert(17);
    insert(24);

    if (search(17)) printf("17을 찾았습니다.\n");
    else printf("17이 없습니다.\n");

    return 0;
}
