#include <stdio.h>

int main()
{
    int a[100][100], r, c, i, j, d;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(d = 0; d < r + c - 1; d++)
    {
        if(d % 2 != 0)
        {
            for(i = 0; i < r; i++)
            {
                j = d - i;

                if(j >= 0 && j < c)
                {
                    printf("%d ", a[i][j]);
                }
            }
        }
        else
        {
            for(i = r - 1; i >= 0; i--)
            {
                j = d - i;

                if(j >= 0 && j < c)
                {
                    printf("%d ", a[i][j]);
                }
            }
        }
    }

    return 0;
}
