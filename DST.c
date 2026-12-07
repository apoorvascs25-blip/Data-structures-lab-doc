#include <stdio.h>
#include <stdbool.h>

#define MAX 20

void dfs(int adj[MAX][MAX], bool visited[MAX], int vertices, int current) {
    visited[current] = true;

    // Recursively visit all unvisited adjacent vertices
    for (int i = 0; i < vertices; i++) {
        if (adj[current][i] == 1 && !visited[i]) {
            dfs(adj, visited, vertices, i);
        }
    }
}

int main() {
    int vertices;
    int adj[MAX][MAX];
    bool visited[MAX] = {false};

    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    // Start DFS traversal from vertex 0
    dfs(adj, visited, vertices, 0);

    // Check if all vertices were visited
    bool isConnected = true;
    for (int i = 0; i < vertices; i++) {
        if (!visited[i]) {
            isConnected = false;
            break;
        }
    }

    if (isConnected) {
        printf("The given graph is CONNECTED.\n");
    } else {
        printf("The given graph is NOT CONNECTED.\n");
    }

    return 0;
}
