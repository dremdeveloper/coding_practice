#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTEX 6
#define MAX_EDGE (MAX_VERTEX * (MAX_VERTEX - 1) / 2)

// ❶ 그래프의 간선 가중치를 인접 행렬로 저장
int graph[MAX_VERTEX][MAX_VERTEX] = {
    {0, 4, 3, 0, 0, 0},
    {4, 0, 2, 5, 0, 0},
    {3, 2, 0, 3, 6, 0},
    {0, 5, 3, 0, 1, 7},
    {0, 0, 6, 1, 0, 2},
    {0, 0, 0, 7, 2, 0}
};

// ❷ 간선의 양 끝 정점과 가중치를 하나로 저장
typedef struct {
    int start;
    int end;
    int weight;
} Edge;

// ❸ 각 정점이 속한 집합의 대표 정점을 저장
int parent[MAX_VERTEX];

// ❹ 두 간선의 가중치를 비교하여 오름차순 정렬에 사용
int compare_edges(const void *a, const void *b) {
    const Edge *edge1 = a;
    const Edge *edge2 = b;

    if (edge1->weight < edge2->weight) return -1;
    if (edge1->weight > edge2->weight) return 1;
    // 가중치가 같으면 시작 정점, 끝 정점 순으로 비교해 순서를 하나로 정함
    if (edge1->start != edge2->start) return edge1->start - edge2->start;
    return edge1->end - edge2->end;
}

// ❺ 정점이 속한 집합의 대표 정점을 탐색
int find_root(int vertex) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

// ❻ 서로 다른 두 집합을 하나의 집합으로 병합
void union_sets(int vertex1, int vertex2) {
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

void kruskal() {
    // ❼ 인접 행렬에서 간선을 추출하고 각 정점을 독립된 집합으로 초기화
    // ❽ 추출한 간선을 가중치의 오름차순으로 정렬
    // ❾ 서로 다른 집합을 연결하는 간선만 최소 신장 트리에 추가
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

int main() {
    kruskal();

    return 0;
}
