// 13장 실전 문제 01 단어 등장 횟수 세기 (시작 코드)
#include <stdio.h>
#include <string.h>

#define TABLE_SIZE 2003

char words[1000][21];       // 처음 나온 순서대로 저장, 길이 20 + 널 문자
int counts[1000];           // counts[i]: words[i]가 나온 횟수
int wordCount = 0;
int table[TABLE_SIZE];      // 해시 테이블. words의 인덱스 + 1, 0이면 빈칸

// 문자열 s의 해시값(0 이상 TABLE_SIZE 미만)을 돌려줍니다.
unsigned int hash(const char *s) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// 단어 w를 해시 테이블에서 찾아 횟수를 1 늘립니다. 처음 나온 단어면 words에 새로 넣습니다.
void addWord(const char *w) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    int n;
    char w[32];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%31s", w);
        addWord(w);
    }
    for (int i = 0; i < wordCount; i++) printf("%s %d\n", words[i], counts[i]);
    return 0;
}
