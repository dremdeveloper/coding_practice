// 10장 실전 문제 03 미로의 최소 이동 횟수 찾기
// [틀린 풀이] 깊이 우선 탐색으로 처음 찾은 길의 길이를 출력
#include <stdio.h>
char maze[100][102];
int rows, cols, visited[100][100];
int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1};
int dfs(int r, int c, int d) {
    if (maze[r][c] == 'E') return d;
    visited[r][c] = 1;
    for (int k = 0; k < 4; k++) {
        int nr = r + dr[k], nc = c + dc[k];
        if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
        if (maze[nr][nc] == 'X' || visited[nr][nc]) continue;
        int res = dfs(nr, nc, d + 1);
        if (res != -1) return res;
    }
    return -1;
}
int main(void) {
    int sr = 0, sc = 0;
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        scanf("%101s", maze[i]);
        for (int j = 0; j < cols; j++) if (maze[i][j] == 'S') { sr = i; sc = j; }
    }
    printf("%d\n", dfs(sr, sc, 0));
    return 0;
}
