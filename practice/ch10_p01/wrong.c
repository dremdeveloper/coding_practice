// 10장 실전 문제 01 연결 요소 개수 세기
// [틀린 풀이] 번호가 큰 정점으로만 따라감
#include <stdio.h>
#include <stdbool.h>

int n;
int graph[100][100];
bool visited[100];

void dfs(int v) {
    visited[v] = true;
    for (int u = v + 1; u < n; u++)
        if (graph[v][u] == 1 && !visited[u]) dfs(u);
}

int main(void) {
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &graph[i][j]);
    int count = 0;
    for (int v = 0; v < n; v++) {
        if (!visited[v]) {      // 아직 방문하지 않은 정점에서 새 연결 요소가 시작됨
            dfs(v);
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
