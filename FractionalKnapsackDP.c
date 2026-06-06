#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    int n, W;

    printf("Enter number of items: ");
    scanf("%d", &n);

    int profit[n], weight[n];

    printf("Enter profits:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &profit[i]);

    printf("Enter weights:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &weight[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &W);

    int K[n + 1][W + 1];

    for(int i = 0; i <= n; i++)
    {
        for(int w = 0; w <= W; w++)
        {
            if(i == 0 || w == 0)
                K[i][w] = 0;

            else if(weight[i - 1] <= w)
                K[i][w] = max(
                    profit[i - 1] + K[i - 1][w - weight[i - 1]],
                    K[i - 1][w]
                );

            else
                K[i][w] = K[i - 1][w];
        }
    }

    printf("Maximum Profit = %d\n", K[n][W]);

    return 0;
}