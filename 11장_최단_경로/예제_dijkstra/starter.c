#include <stdio.h>
#include <stdbool.h>

#define MAX 100
#define INF 1000000000
#define NIL -1

typedef struct
{
    int n;
    int adj[MAX][MAX];
} Graph;

Graph G;
int dist[MAX];
bool visited[MAX];
int prev[MAX];

void initGraph(int n);
void addEdge(int u, int v, int w);
bool isAdjacent(int u, int v);
int findMinVertex(void);
void initDijkstra(int start);
void relax(int u, int v);
void dijkstra(int start);
void printResult(int start);

int main(void)
{
    int n, m;
    int u, v, w;
    int start;

    scanf("%d %d", &n, &m);

    initGraph(n);

    for (int i = 0; i < m; i++)
    {
        scanf("%d %d %d", &u, &v, &w);
        addEdge(u, v, w);
    }

    scanf("%d", &start);

    dijkstra(start);
    printResult(start);

    return 0;
}

void initGraph(int n)
{
    G.n = n;

    // ❶ 모든 간선을 INF로 초기화하여 간선이 없음을 표시한다.
    for (int i = 0; i < G.n; i++)
    {
        for (int j = 0; j < G.n; j++)
        {
            G.adj[i][j] = INF;
        }
    }

    // ❷ 자기 자신으로 가는 거리는 0으로 둔다.
    for (int i = 0; i < G.n; i++)
    {
        G.adj[i][i] = 0;
    }
}

void addEdge(int u, int v, int w)
{

    // ❸ 방향 그래프이므로 u에서 v로 가는 가중치만 저장한다.
    G.adj[u][v] = w;
}

bool isAdjacent(int u, int v)
{
    return G.adj[u][v] != INF;
}

int findMinVertex(void)
{
    // ❹ 아직 확정되지 않은 정점 중 dist 값이 가장 작은 정점을 찾는다.
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

void initDijkstra(int start)
{

    // ❺ 시작 전 모든 거리는 INF, 방문 여부는 false, 이전 정점은 NIL로 둔다.
    for (int i = 0; i < G.n; i++)
    {
        dist[i] = INF;
        visited[i] = false;
        prev[i] = NIL;
    }

    dist[start] = 0;
}

void relax(int u, int v)
{
    // ❻ u를 거쳐 v로 가는 경로가 더 짧으면 dist와 prev를 갱신한다.
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void dijkstra(int start)
{
    // ❼ 더 이상 도달 가능한 미확정 정점이 없으면 탐색을 종료한다.
    // ❽ 선택된 정점 u와 인접한 미확정 정점들의 거리를 완화한다.
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void printResult(int start)
{

    // ❾ 시작 정점에서 각 정점까지의 최단 거리와 이전 정점을 출력한다.
    for (int i = 0; i < G.n; i++)
    {
        printf("%d -> %d : ", start, i);
        if (dist[i] == INF)
        {
            printf("INF, prev = NIL\n");
        }
        else
        {
            printf("%d, prev = %d\n", dist[i], prev[i]);
        }
    }
}
