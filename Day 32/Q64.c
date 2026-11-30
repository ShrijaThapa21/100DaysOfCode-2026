#include <stdio.h>

int main()
{
    int n, r, i, max = 0, digit = 0;
    int count[10] = {0};

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0)
    {
        r = n % 10;
        count[r]++;
        n = n / 10;
    }

    for(i = 0; i < 10; i++)
    {
        if(count[i] > max)
        {
            max = count[i];
            digit = i;
        }
    }

    printf("%d", digit);

    return 0;
}
