// 13장 실전 문제 01 단어 등장 횟수 세기
#include <stdio.h>
#include <string.h>

#define TABLE_SIZE 2003     // 단어 종류(최대 1,000)의 두 배보다 큰 소수

char words[1000][21];       // 처음 나온 순서대로 저장, 길이 20 + 널 문자
int counts[1000];
int wordCount = 0;
int table[TABLE_SIZE];      // words의 인덱스 + 1, 0이면 빈칸

unsigned int hash(const char *s) {
    unsigned int h = 0;
    for (int i = 0; s[i]; i++) h = h * 31 + (unsigned char)s[i];
    return h % TABLE_SIZE;
}

int main(void) {
    int n;
    char w[32];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%31s", w);
        unsigned int h = hash(w);
        while (table[h] != 0 && strcmp(words[table[h] - 1], w) != 0)
            h = (h + 1) % TABLE_SIZE;           // 선형 탐사
        if (table[h] == 0) {                    // 처음 나온 단어
            strcpy(words[wordCount], w);
            counts[wordCount] = 1;
            table[h] = ++wordCount;
        } else {
            counts[table[h] - 1]++;
        }
    }
    for (int i = 0; i < wordCount; i++) printf("%s %d\n", words[i], counts[i]);
    return 0;
}
