#include <stdio.h>
#define INF 9999

int main()
{
    int n, cost[10][10], visited[10] = {0};
    int min, mincost = 0;
    int a, b, u, v;
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    visited[0] = 1;

    printf("\nEdges in MST:\n");
    int edge;

    for (edge = 1; edge < n; edge++)
    {
        min = INF;
        int i, j;

        for (i = 0; i < n; i++)
        {
            if (visited[i])
            {
                for (j = 0; j < n; j++)
                {
                    if (!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }
                }
            }
        }

        printf("%d -> %d = %d\n", a, b, min);

        mincost += min;
        visited[b] = 1;
    }

    printf("\nMinimum Cost = %d", mincost);

    return 0;
}
