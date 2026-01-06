#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int graph[MAX][MAX];   
int visited[MAX];
int n;                 

int queue[MAX];
int front = 0, rear = 0;

void enqueue(int v) {
    queue[rear++] = v;
}

int dequeue() {
    return queue[front++];
}

int isEmpty() {
    return front == rear;
}


void bfs(int start) {
    enqueue(start);
    visited[start] = 1;

    while (!isEmpty()) {
        int v = dequeue();
        printf("%d ", v);

        for (int i = 0; i < n; i++) {
            if (graph[v][i] && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int e; 
    printf("Enter number of nodes and edges: ");
    scanf("%d %d", &n, &e);

    
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = 0;

    printf("Enter edges (u v) with 0-based indexing:\n");
    for (int i = 0; i < e; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1; 
    }

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    int start;
    printf("Enter starting node for BFS: ");
    scanf("%d", &start);

    printf("BFS traversal order: ");
    bfs(start);
    printf("\n");

    return 0;
}

