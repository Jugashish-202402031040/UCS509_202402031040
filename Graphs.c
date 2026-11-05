#include <stdio.h>
#define V 5

// 1. Simple Cycle Detection (Using Edge Count Formula: E >= V)
void checkCycle(int adj[V][V]) {
    int count = 0;
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (adj[i][j] > 0)
                count++;
        }
    }
    int edges = count / 2; // Each undirected edge is counted twice

    if (edges >= V)
        printf("Graph contains a cycle (Edges = %d, Vertices = %d)\n", edges, V);
    else
        printf("Graph does NOT contain a cycle\n");
}

// 2. Find Lowest and Highest Weight Edge
void findMinMaxEdge(int adj[V][V]) {
    int minW = 9999, maxW = -1;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (adj[i][j] > 0) {
                if (adj[i][j] < minW) minW = adj[i][j];
                if (adj[i][j] > maxW) maxW = adj[i][j];
            }
        }
    }
    printf("Lowest Weight Edge = %d\n", minW);
    printf("Highest Weight Edge = %d\n", maxW);
}

// 3. Find Vertex with Highest and Lowest Connected Edges
void findMinMaxDegreeVertex(int adj[V][V]) {
    int minDeg = 9999, maxDeg = -1;
    int minV = 0, maxV = 0;

    for (int i = 0; i < V; i++) {
        int deg = 0;
        for (int j = 0; j < V; j++) {
            if (adj[i][j] > 0)
                deg++;
        }
        if (deg < minDeg) { minDeg = deg; minV = i; }
        if (deg > maxDeg) { maxDeg = deg; maxV = i; }
    }
    printf("Vertex with Lowest Edges: V%d (%d edges)\n", minV, minDeg);
    printf("Vertex with Highest Edges: V%d (%d edges)\n", maxV, maxDeg);
}

int main() {
    int adj[V][V] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    checkCycle(adj);
    findMinMaxEdge(adj);
    findMinMaxDegreeVertex(adj);

    return 0;
}