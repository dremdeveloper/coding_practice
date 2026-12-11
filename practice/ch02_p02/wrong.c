// 02장 실전 문제 02 평균 이상인 학생 찾기
// [틀린 풀이] 정수 나눗셈으로 평균을 구함
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[20];
    int score;
} Student;

int main(void) {
    int n;
    scanf("%d", &n);
    Student *students = (Student *)malloc(sizeof(Student) * n);
    if (students == NULL) return 1;

    int sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%19s %d", students[i].name, &students[i].score);
        sum += students[i].score;
    }
    double avg = sum / n;   // 정수 나눗셈이 되지 않도록 double로 바꿔서 나눔
    printf("평균 %.1f\n", avg);
    for (int i = 0; i < n; i++) {
        // score >= sum / n 을 정수끼리 비교해 실수 오차를 피함
        if (students[i].score >= avg)
            printf("%s %d\n", students[i].name, students[i].score);
    }
    free(students);
    return 0;
}
