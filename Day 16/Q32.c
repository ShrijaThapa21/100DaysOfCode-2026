#include <stdio.h>

int main()
{
    int n, store, r, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    store = n;

    while(n != 0)
    {
        r = n % 10;
        rev = rev * 10 + r;
        n = n / 10;
    }

    if(store == rev)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not palindrome");
    }

    return 0;
}
