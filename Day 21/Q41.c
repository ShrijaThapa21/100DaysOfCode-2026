#include <stdio.h>

int main()
{
    int n, first, last, p = 1, store;

    printf("Enter a number: ");
    scanf("%d", &n);

    store = n;
    last = n % 10;

    while(n >= 10)
    {
        n = n / 10;
        p = p * 10;
    }

    first = n;

    store = store - first * p - last;
    store = store + last * p + first;

    printf("%d", store);

    return 0;
}
