#include <stdio.h>

int main()
{
    int a[100], n, i, x, pos = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(a[i] == x)
        {
            pos = i;
            break;
        }
    }

    if(pos == -1)
    {
        printf("-1");
    }
    else
    {
        printf("Found at index %d", pos);
    }

    return 0;
}
