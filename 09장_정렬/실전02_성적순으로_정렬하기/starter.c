// 09장 실전 문제 02 성적순으로 정렬하기 (시작 코드)
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[31];   // UTF-8 한글 10자(30바이트) + 널 문자
    int score;
} Student;

Student students[1000];
Student temp[1000];

// students[left..right]를 점수가 높은 순으로 병합 정렬합니다.
// 점수가 같으면 먼저 입력된 학생이 앞에 와야 합니다.
void mergeSort(int left, int right) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%30s %d", students[i].name, &students[i].score);
    mergeSort(0, n - 1);
    for (int i = 0; i < n; i++) printf("%s %d\n", students[i].name, students[i].score);
    return 0;
}
