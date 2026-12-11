// 10장 실전 문제 02 사이클 찾기
// [틀린 풀이] 방문 표시만으로 사이클을 판단
#include <stdio.h>
#include <stdbool.h>

int n;
int graph[100][100];
int state[100];     // 0: 방문 전, 1: 지금 경로 위에 있음, 2: 탐색 끝남

bool hasCycle(int v) {
    state[v] = 1;
    for (int u = 0; u < n; u++) {
        if (graph[v][u] != 1) continue;
        if (state[u] != 0) return true;                 // 지금 경로로 되돌아옴: 사이클
        if (state[u] == 0 && hasCycle(u)) return true;
    }
    state[v] = 2;   // 이미 끝난 정점을 다시 만나는 것은 사이클이 아님
    return false;
}

int main(void) {
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &graph[i][j]);
    bool found = false;
    for (int v = 0; v < n && !found; v++)   // 0에서 갈 수 없는 정점도 출발점으로 삼음
        if (state[v] == 0 && hasCycle(v)) found = true;
    printf(found ? "사이클이 존재합니다.\n" : "사이클이 존재하지 않습니다.\n");
    return 0;
}
