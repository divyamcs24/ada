#include <stdio.h>

int x[20], n, count = 0;

int place(int k, int i)
{
    int j;
    for(j = 1; j < k; j++)
        if(x[j] == i || abs(x[j] - i) == abs(j - k))
            return 0;
    return 1;
}

void nqueen(int k)
{
    int i, j;

    for(i = 1; i <= n; i++)
    {
        if(place(k, i))
        {
            x[k] = i;

            if(k == n)
            {
                printf("\nSolution %d:\n", ++count);

                //for(i = 1; i <= n; i++)
                //{
                 //   for(j = 1; j <= n; j++)
                   //     printf("%d ", x[i] == j);
                  //  printf("\n");
                //}
            }
            else
                nqueen(k + 1);
        }
    }
}

int main()
{
    printf("Enter n: ");
    scanf("%d", &n);

    nqueen(1);

    printf("\nTotal Solutions = %d", count);

    return 0;
}
