// 10장 실전 문제 03 미로의 최소 이동 횟수 찾기 (시작 코드)
#include <stdio.h>
#include <string.h>

int rows, cols;
char maze[100][102];   // 'S' 출발, 'E' 도착, 'O' 길, 'X' 벽
int dist[100][100];
int queueR[10000], queueC[10000];

// (sr, sc)에서 'E'까지 가는 최소 이동 횟수를 돌려줍니다. 갈 수 없으면 -1입니다.
int shortestPath(int sr, int sc) {
    // TODO: 이 함수를 완성하세요.
    return -1;   // 임시 반환값: 완성하면 지우세요.
}

int main(void) {
    int sr = 0, sc = 0;
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        scanf("%101s", maze[i]);
        for (int j = 0; j < cols; j++)
            if (maze[i][j] == 'S') { sr = i; sc = j; }
    }
    printf("%d\n", shortestPath(sr, sc));
    return 0;
}
