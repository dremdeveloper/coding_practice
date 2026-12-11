// 09장 실전 문제 02 성적순으로 정렬하기
// [틀린 풀이] 선택 정렬. 자리를 맞바꾸면서 동점자의 입력 순서가 흐트러짐
#include <stdio.h>
typedef struct { char name[31]; int score; } Student;
Student s[1000];
int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%30s %d", s[i].name, &s[i].score);
    for (int i = 0; i < n - 1; i++) {
        int best = i;
        for (int j = i + 1; j < n; j++) if (s[j].score > s[best].score) best = j;
        Student t = s[i]; s[i] = s[best]; s[best] = t;
    }
    for (int i = 0; i < n; i++) printf("%s %d\n", s[i].name, s[i].score);
    return 0;
}
