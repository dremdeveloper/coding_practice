// 09장 실전 문제 02 성적순으로 정렬하기
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[31];   // UTF-8 한글 10자(30바이트) + 널 문자
    int score;
} Student;

Student students[1000];
Student temp[1000];

// 병합 정렬: 점수가 같으면 왼쪽(먼저 입력된) 학생을 먼저 넣어 순서를 유지
void mergeSort(int left, int right) {
    if (left >= right) return;
    int mid = (left + right) / 2;
    mergeSort(left, mid);
    mergeSort(mid + 1, right);
    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right) {
        if (students[i].score >= students[j].score) temp[k++] = students[i++];
        else temp[k++] = students[j++];
    }
    while (i <= mid) temp[k++] = students[i++];
    while (j <= right) temp[k++] = students[j++];
    for (int t = left; t <= right; t++) students[t] = temp[t];
}

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%30s %d", students[i].name, &students[i].score);
    mergeSort(0, n - 1);
    for (int i = 0; i < n; i++) printf("%s %d\n", students[i].name, students[i].score);
    return 0;
}
