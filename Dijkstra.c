#include <stdio.h>

#define MAX 20
#define INF 9999

int main()
{
    int n, cost[MAX][MAX], dist[MAX];
    int visited[MAX] = {0};
    int source, count, mindist, nextnode;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix:\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);

    for(int i = 0; i < n; i++)
    {
        dist[i] = cost[source][i];
    }

    dist[source] = 0;
    visited[source] = 1;
    count = 1;

    while(count < n)
    {
        mindist = INF;

        for(int i = 0; i < n; i++)
        {
            if(dist[i] < mindist && !visited[i])
            {
                mindist = dist[i];
                nextnode = i;
            }
        }

        visited[nextnode] = 1;

        for(int i = 0; i < n; i++)
        {
            if(!visited[i] &&
               mindist + cost[nextnode][i] < dist[i])
            {
                dist[i] = mindist + cost[nextnode][i];
            }
        }

        count++;
    }

    printf("\nShortest distances from vertex %d:\n", source);

    for(int i = 0; i < n; i++)
    {
        printf("To vertex %d = %d\n", i, dist[i]);
    }

    return 0;
}