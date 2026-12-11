// 11장 실전 문제 01 모든 마을에 소식이 전해지는 시간 구하기 (시작 코드)
#include <stdio.h>
#include <limits.h>

#define MAX_N 1000
#define MAX_M 10000

// 인접 리스트: a에서 나가는 도로 e는 head[a]부터 nxt[e]를 따라가며 찾습니다.
// 도로 e는 to[e] 마을로 가고 걸리는 시간은 cost[e]입니다.
int head[MAX_N], nxt[MAX_M], to[MAX_M], cost[MAX_M];
int dist[MAX_N];

// (거리, 마을)을 담는 최소 힙
int heapD[MAX_M + 1], heapV[MAX_M + 1], heapSize = 0;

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

// start에서 각 마을까지 가장 짧은 시간을 dist에 채웁니다. 갈 수 없는 마을은 INT_MAX입니다.
void dijkstra(int n, int start) {
    // TODO: 이 함수를 완성하세요.
}

int main(void) {
    int n, m, start;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) head[i] = -1;
    for (int i = 0; i < m; i++) {
        int a, b, w;
        scanf("%d %d %d", &a, &b, &w);
        to[i] = b; cost[i] = w; nxt[i] = head[a]; head[a] = i;
    }
    scanf("%d", &start);
    dijkstra(n, start);
    int answer = 0;
    for (int i = 0; i < n; i++) {
        if (dist[i] == INT_MAX) { answer = -1; break; }
        if (dist[i] > answer) answer = dist[i];
    }
    printf("%d\n", answer);
    return 0;
}
