#include <stdio.h>

int main()
{
    char n[100];
    int i;

    printf("Enter binary number: ");
    scanf("%s", n);

    for(i = 0; n[i] != '\0'; i++)
    {
        if(n[i] == '0')
        {
            n[i] = '1';
        }
        else
        {
            n[i] = '0';
        }
    }

    printf("%s", n);

    return 0;
}
