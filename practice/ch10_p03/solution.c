// 10장 실전 문제 03 미로의 최소 이동 횟수 찾기
#include <stdio.h>
#include <string.h>

char maze[100][102];
int dist[100][100];
int queueR[10000], queueC[10000];

int main(void) {
    int rows, cols, sr = 0, sc = 0;
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        scanf("%101s", maze[i]);
        for (int j = 0; j < cols; j++)
            if (maze[i][j] == 'S') { sr = i; sc = j; }
    }
    memset(dist, -1, sizeof(dist));
    int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1};
    int head = 0, tail = 0;
    queueR[tail] = sr; queueC[tail] = sc; tail++;
    dist[sr][sc] = 0;
    while (head < tail) {       // 너비 우선 탐색: 가까운 칸부터 방문
        int r = queueR[head], c = queueC[head]; head++;
        if (maze[r][c] == 'E') {
            printf("%d\n", dist[r][c]);
            return 0;
        }
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
            if (maze[nr][nc] == 'X' || dist[nr][nc] != -1) continue;
            dist[nr][nc] = dist[r][c] + 1;
            queueR[tail] = nr; queueC[tail] = nc; tail++;
        }
    }
    printf("-1\n");
    return 0;
}
