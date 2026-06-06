#include <stdio.h>

#define LEFT -1
#define RIGHT 1

void printPermutation(int p[], int dir[], int n)
{
    for(int i = 0; i < n; i++)
    {
        if(dir[i] == LEFT)
            printf("<-%d ", p[i]);
        else
            printf("%d-> ", p[i]);
    }
    printf("\n");
}

int getMobile(int p[], int dir[], int n)
{
    int mobile = 0;
    int mobileIndex = -1;

    for(int i = 0; i < n; i++)
    {
        if(dir[i] == LEFT && i > 0)
        {
            if(p[i] > p[i - 1] && p[i] > mobile)
            {
                mobile = p[i];
                mobileIndex = i;
            }
        }

        if(dir[i] == RIGHT && i < n - 1)
        {
            if(p[i] > p[i + 1] && p[i] > mobile)
            {
                mobile = p[i];
                mobileIndex = i;
            }
        }
    }

    return mobileIndex;
}

int main()
{
    int n;

    printf("Enter value of n: ");
    scanf("%d", &n);

    int p[n], dir[n];

    for(int i = 0; i < n; i++)
    {
        p[i] = i + 1;
        dir[i] = LEFT;
    }

    printf("\nPermutations:\n");
    printPermutation(p, dir, n);

    while(1)
    {
        int mobileIndex = getMobile(p, dir, n);

        if(mobileIndex == -1)
            break;

        int swapIndex;

        if(dir[mobileIndex] == LEFT)
            swapIndex = mobileIndex - 1;
        else
            swapIndex = mobileIndex + 1;

        int temp = p[mobileIndex];
        p[mobileIndex] = p[swapIndex];
        p[swapIndex] = temp;

        temp = dir[mobileIndex];
        dir[mobileIndex] = dir[swapIndex];
        dir[swapIndex] = temp;

        mobileIndex = swapIndex;

        for(int i = 0; i < n; i++)
        {
            if(p[i] > p[mobileIndex])
                dir[i] = -dir[i];
        }

        printPermutation(p, dir, n);
    }

    return 0;
}