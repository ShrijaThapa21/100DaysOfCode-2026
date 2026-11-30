#include <stdio.h>

int main()
{
    int n, store, r, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    store = n;

    while(n != 0)
    {
        r = n % 10;
        sum = sum + (r * r * r);
        n = n / 10;
    }

    if(store == sum)
    {
        printf("Armstrong");
    }
    else
    {
        printf("Not Armstrong");
    }

    return 0;
}
