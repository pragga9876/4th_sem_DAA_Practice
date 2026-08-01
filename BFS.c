#include <stdio.h>

int graph[10][10], visited[10], queue[10];
int front = -1, rear = -1;

void bfs(int start, int n)
{
    visited[start] = 1;
    queue[++rear] = start;
    int i;

    while (front != rear)
    {
        int current = queue[++front];
        printf("%d ", current);

        for (i = 0; i < n; i++)
        {
            if (graph[current][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}

int main()
{
    int i, j, n, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("BFS Traversal: ");
    bfs(start, n);

    return 0;
}
