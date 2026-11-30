#include <stdio.h>

int main()
{
    int a[100][100], b[100][100], sum[100][100];
    int r, c, r2, c2, i, j;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    if(r == r2 && c == c2)
    {
        for(i = 0; i < r; i++)
        {
            for(j = 0; j < c; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
            }
        }

        for(i = 0; i < r; i++)
        {
            for(j = 0; j < c; j++)
            {
                printf("%d ", sum[i][j]);
            }

            printf("\n");
        }
    }
    else
    {
        printf("Matrix addition not possible");
    }

    return 0;
}
