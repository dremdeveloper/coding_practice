// 10장 실전 문제 02 사이클 찾기 (시작 코드)
#include <stdio.h>
#include <stdbool.h>

int n;
int graph[100][100];   // 방향 그래프의 인접 행렬

// 방향 그래프에 사이클이 있으면 true를 돌려줍니다.
bool hasCycle(void) {
    // TODO: 이 함수를 완성하세요. 필요하면 함수와 전역 변수를 더 만들어도 됩니다.
    return false;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &graph[i][j]);
    printf(hasCycle() ? "사이클이 존재합니다.\n" : "사이클이 존재하지 않습니다.\n");
    return 0;
}
