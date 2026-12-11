#include <stdio.h>
#include <limits.h>

#define MAX_VERTEX 6
#define INF INT_MAX

// ❶ 그래프의 간선 가중치를 인접 행렬로 저장
int graph[MAX_VERTEX][MAX_VERTEX] = {
    {0, 4, 3, 0, 0, 0},
    {4, 0, 2, 5, 0, 0},
    {3, 2, 0, 3, 6, 0},
    {0, 5, 3, 0, 1, 7},
    {0, 0, 6, 1, 0, 2},
    {0, 0, 0, 7, 2, 0}
};

// ❷ 정점의 선택 여부와 현재 트리에서 각 정점까지의 최소 가중치를 저장
int selected[MAX_VERTEX];
int min_weight[MAX_VERTEX];

// ❸ 아직 선택하지 않은 정점 중 현재 트리와 가장 가까운 정점을 반환
int find_nearest_vertex() {
    // TODO: 위 설명대로 이 함수를 완성하세요.
    return 0;   // 임시 반환값: 완성하면 지우세요.
}

void prim(int start) {
    // ❹ 선택한 간선의 이전 정점을 저장하고 배열을 초기화
    // ❺ 현재 트리와 가장 가까운 정점을 하나씩 선택
    // ❻ 인접 정점까지의 간선이 기존 간선보다 가벼우면 연결 정보를 갱신
    // ❼ 선택한 간선과 최소 신장 트리의 총가중치를 출력
    // TODO: 위 설명대로 이 함수를 완성하세요.
}

int main() {
    prim(0);

    return 0;
}
