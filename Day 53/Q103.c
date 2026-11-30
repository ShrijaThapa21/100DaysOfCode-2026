#include <stdio.h>

int main()
{
    int nums[100], n, i;
    int left, right, j, index = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        left = 0;
        right = 0;

        for(j = 0; j < i; j++)
        {
            left = left + nums[j];
        }

        for(j = i + 1; j < n; j++)
        {
            right = right + nums[j];
        }

        if(left == right)
        {
            index = i;
            break;
        }
    }

    printf("%d", index);

    return 0;
}
