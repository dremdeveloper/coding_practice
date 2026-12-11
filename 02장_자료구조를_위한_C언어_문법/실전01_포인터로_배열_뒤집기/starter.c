// 02장 실전 문제 01 포인터로 배열 뒤집기 (시작 코드)
#include <stdio.h>

// arr의 원소 n개를 포인터로 제자리에서 거꾸로 뒤집습니다.
void reverse(int *arr, int n) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    int n;
    int arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    reverse(arr, n);
    for (int i = 0; i < n; i++) printf(i ? " %d" : "%d", arr[i]);
    printf("\n");
    return 0;
}
