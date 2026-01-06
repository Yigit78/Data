#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int graph[MAX][MAX];   
int visited[MAX];
int n;                 

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v); 

    for (int i = 0; i < n; i++) {
        if (graph[v][i] && !visited[i]) {
            dfs(i);    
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
    printf("Enter starting node for DFS: ");
    scanf("%d", &start);

    printf("DFS traversal order: ");
    dfs(start);
    printf("\n");

    return 0;
}
