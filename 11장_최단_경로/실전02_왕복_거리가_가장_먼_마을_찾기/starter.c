// 11장 실전 문제 02 왕복 거리가 가장 먼 마을 찾기 (시작 코드)
#include <stdio.h>
#include <limits.h>

#define MAX_N 1000
#define MAX_M 10000

// g = 0: 원래 도로, g = 1: 방향을 뒤집은 도로
// g번 그래프에서 a에서 나가는 도로 e는 head[g][a]부터 nxt[g][e]를 따라가며 찾습니다.
int head[2][MAX_N], nxt[2][MAX_M], to[2][MAX_M], cost[2][MAX_M];
int dist[2][MAX_N];

// (거리, 마을)을 담는 최소 힙
int heapD[MAX_M + 1], heapV[MAX_M + 1], heapSize;

void heapPush(int d, int v) {
    int i = ++heapSize;
    heapD[i] = d; heapV[i] = v;
    while (i > 1 && heapD[i / 2] > heapD[i]) {
        int td = heapD[i / 2], tv = heapV[i / 2];
        heapD[i / 2] = heapD[i]; heapV[i / 2] = heapV[i];
        heapD[i] = td; heapV[i] = tv;
        i /= 2;
    }
}

// 거리가 가장 짧은 (거리, 마을)을 꺼내 *d, *v에 담습니다.
void heapPop(int *d, int *v) {
    *d = heapD[1]; *v = heapV[1];
    heapD[1] = heapD[heapSize]; heapV[1] = heapV[heapSize]; heapSize--;
    int i = 1;
    while (2 * i <= heapSize) {
        int c = 2 * i;
        if (c + 1 <= heapSize && heapD[c + 1] < heapD[c]) c++;
        if (heapD[i] <= heapD[c]) break;
        int td = heapD[c], tv = heapV[c];
        heapD[c] = heapD[i]; heapV[c] = heapV[i];
        heapD[i] = td; heapV[i] = tv;
        i = c;
    }
}

// g번 그래프에서 start부터 각 마을까지 가장 짧은 거리를 dist[g]에 채웁니다.
void dijkstra(int g, int n, int start) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    int n, m, x;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) head[0][i] = head[1][i] = -1;
    for (int i = 0; i < m; i++) {
        int a, b, w;
        scanf("%d %d %d", &a, &b, &w);
        to[0][i] = b; cost[0][i] = w; nxt[0][i] = head[0][a]; head[0][a] = i;
        to[1][i] = a; cost[1][i] = w; nxt[1][i] = head[1][b]; head[1][b] = i;
    }
    scanf("%d", &x);
    dijkstra(0, n, x);
    dijkstra(1, n, x);

    int best = -1, bestDist = -1;
    // TODO: 마을마다 왕복 거리를 구해 가장 먼 마을 best와 그 거리 bestDist를 정하세요.

    printf("%d %d\n", best, bestDist);
    return 0;
}
