// 11장 실전 문제 02 왕복 거리가 가장 먼 마을 찾기
// [틀린 풀이] 동점이면 번호가 큰 마을을 고름
#include <stdio.h>
#include <limits.h>

#define MAX_N 1000
#define MAX_M 10000

int head[2][MAX_N], nxt[2][MAX_M], to[2][MAX_M], cost[2][MAX_M];
int dist[2][MAX_N];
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

// g = 0: 원래 도로, g = 1: 방향을 뒤집은 도로
void dijkstra(int g, int n, int start) {
    for (int i = 0; i < n; i++) dist[g][i] = INT_MAX;
    dist[g][start] = 0;
    heapSize = 0;
    heapPush(0, start);
    while (heapSize > 0) {
        int d, v;
        heapPop(&d, &v);
        if (d > dist[g][v]) continue;
        for (int e = head[g][v]; e != -1; e = nxt[g][e]) {
            int u = to[g][e];
            if (dist[g][v] + cost[g][e] < dist[g][u]) {
                dist[g][u] = dist[g][v] + cost[g][e];
                heapPush(dist[g][u], u);
            }
        }
    }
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
    dijkstra(0, n, x);   // X에서 각 마을로 돌아가는 거리
    dijkstra(1, n, x);   // 각 마을에서 X로 가는 거리(뒤집은 그래프에서 X부터)
    int best = -1, bestDist = -1;
    for (int v = 0; v < n; v++) {
        if (v == x) continue;
        int round = dist[1][v] + dist[0][v];
        if (round >= bestDist) {         // 같으면 바꾸지 않아 번호가 작은 마을이 남음
            bestDist = round;
            best = v;
        }
    }
    printf("%d %d\n", best, bestDist);
    return 0;
}
