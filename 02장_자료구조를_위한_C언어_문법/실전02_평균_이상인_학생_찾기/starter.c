// 02장 실전 문제 02 평균 이상인 학생 찾기 (시작 코드)
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[20];
    int score;
} Student;

// 학생 n명의 평균 점수를 돌려줍니다.
double average(const Student *students, int n) {
    // TODO: 이 함수를 완성하세요.
    return 0.0;   // 임시 반환값: 완성하면 지우세요.
}

// score가 학생 n명의 평균 이상이면 1, 아니면 0을 돌려줍니다.
int isAtLeastAverage(const Student *students, int n, int score) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int n;
    scanf("%d", &n);
    Student *students = (Student *)malloc(sizeof(Student) * n);
    if (students == NULL) return 1;
    for (int i = 0; i < n; i++) scanf("%19s %d", students[i].name, &students[i].score);

    printf("평균 %.1f\n", average(students, n));
    for (int i = 0; i < n; i++)
        if (isAtLeastAverage(students, n, students[i].score))
            printf("%s %d\n", students[i].name, students[i].score);
    free(students);
    return 0;
}
