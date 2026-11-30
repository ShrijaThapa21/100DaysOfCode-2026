#include <stdio.h>

int main()
{
    int a[100], n, i, x;
    int low, high, mid, pos = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &x);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == x)
        {
            pos = mid;
            break;
        }
        else if(x < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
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
