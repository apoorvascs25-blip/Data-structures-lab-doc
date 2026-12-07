#include <stdio.h>
#include <stdbool.h>

#define MAX 10

void bfs(int adj[MAX][MAX], int vertices, int start) {
    bool visited[MAX] = {false};
    int queue[MAX];
    int front = 0, rear = 0;

    // Mark the starting node as visited and enqueue it
    visited[start] = true;
    queue[rear++] = start;

    printf("BFS Traversal Order: ");

    while (front < rear) {
        // Dequeue a vertex from the front
        int current = queue[front++];
        printf("%d ", current);

        // Check all adjacent vertices of the dequeued vertex
        for (int i = 0; i < vertices; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices = 6;

    // Adjacency matrix representation of an undirected graph
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0, 0},
        {1, 0, 0, 1, 1, 0},
        {1, 0, 0, 0, 1, 0},
        {0, 1, 0, 0, 0, 1},
        {0, 1, 1, 0, 0, 1},
        {0, 0, 0, 1, 1, 0}
    };

    bfs(adj, vertices, 0);
    // Output: BFS Traversal Order: 0 1 2 3 4 5

    return 0;
}
