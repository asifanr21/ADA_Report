#include <stdio.h>

#define MAX 20
#define INF 9999

int parent[MAX];

int find(int i)
{
    while(parent[i] != -1)
        i = parent[i];
    return i;
}

void Union(int i, int j)
{
    parent[j] = i;
}

int main()
{
    int n, cost[MAX][MAX];
    int mincost = 0, edges = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix:\n");

    for(int i = 0; i < n; i++)
    {
        parent[i] = -1;

        for(int j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    printf("\nEdges in MST:\n");

    while(edges < n - 1)
    {
        int min = INF;
        int a = -1, b = -1;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        int u = find(a);
        int v = find(b);

        if(u != v)
        {
            Union(u, v);

            printf("%d --> %d = %d\n", a, b, min);

            mincost += min;
            edges++;
        }

        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}