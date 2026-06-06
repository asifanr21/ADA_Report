#include <stdio.h>

#define MAX 20

int main()
{
    int n, graph[MAX][MAX];
    int indegree[MAX] = {0};

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);

            if(graph[i][j] == 1)
                indegree[j]++;
        }
    }

    printf("\nTopological Ordering:\n");

    for(int k = 0; k < n; k++)
    {
        int found = -1;

        for(int i = 0; i < n; i++)
        {
            if(indegree[i] == 0)
            {
                found = i;
                indegree[i] = -1; // Mark as visited
                break;
            }
        }

        if(found == -1)
        {
            printf("Graph contains a cycle!\n");
            return 0;
        }

        printf("%d ", found);

        for(int j = 0; j < n; j++)
        {
            if(graph[found][j] == 1)
                indegree[j]--;
        }
    }

    printf("\n");

    return 0;
}