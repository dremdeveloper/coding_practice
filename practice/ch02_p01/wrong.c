// 02장 실전 문제 01 포인터로 배열 뒤집기
// [틀린 풀이] 두 포인터가 같아질 때만 멈춤. 짝수 개면 엇갈려 배열 밖을 건드림
#include <stdio.h>

void reverse(int *arr, int n) {
    int *left = arr;            // 맨 앞을 가리키는 포인터
    int *right = arr + n - 1;   // 맨 뒤를 가리키는 포인터
    while (left != right) {      // 두 포인터가 만나거나 엇갈리면 멈춤
        int tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }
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
