// 10장 실전 문제 01 연결 요소 개수 세기 (시작 코드)
#include <stdio.h>
#include <stdbool.h>

int n;
int graph[100][100];   // 인접 행렬
bool visited[100];

// v에서 출발해 갈 수 있는 정점을 모두 방문 처리합니다.
void dfs(int v) {
    // TODO: 이 함수를 완성하세요.
}

// 그래프의 연결 요소 개수를 돌려줍니다.
int countComponents(void) {
    // TODO: 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &graph[i][j]);
    printf("%d\n", countComponents());
    return 0;
}
