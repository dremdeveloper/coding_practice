// 11장 실전 문제 01 모든 마을에 소식이 전해지는 시간 구하기
// [틀린 풀이] 같은 두 마을 사이 도로를 나중 값으로 덮어씀
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX_N 1000
#define MAX_M 10000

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

int main(void) {
    int n, m, start;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) head[i] = -1;
    for (int i = 0; i < m; i++) {
        int a, b, w;
        scanf("%d %d %d", &a, &b, &w);
        // 같은 두 마을 사이 도로가 여러 개여도 모두 저장해 두면 다익스트라가 짧은 쪽을 고름
        int dup = 0;
        for (int e = head[a]; e != -1; e = nxt[e])
            if (to[e] == b) { cost[e] = w; dup = 1; }   // 같은 도로는 나중 값으로 덮어씀
        if (!dup) { to[i] = b; cost[i] = w; nxt[i] = head[a]; head[a] = i; }
    }
    scanf("%d", &start);
    for (int i = 0; i < n; i++) dist[i] = INT_MAX;
    dist[start] = 0;
    heapPush(0, start);
    while (heapSize > 0) {
        int d, v;
        heapPop(&d, &v);
        if (d > dist[v]) continue;      // 이미 더 짧은 거리로 처리한 마을
        for (int e = head[v]; e != -1; e = nxt[e]) {
            if (dist[v] + cost[e] < dist[to[e]]) {
                dist[to[e]] = dist[v] + cost[e];
                heapPush(dist[to[e]], to[e]);
            }
        }
    }
    int answer = 0;
    for (int i = 0; i < n; i++) {
        if (dist[i] == INT_MAX) { answer = -1; break; }
        if (dist[i] > answer) answer = dist[i];
    }
    printf("%d\n", answer);
    return 0;
}
