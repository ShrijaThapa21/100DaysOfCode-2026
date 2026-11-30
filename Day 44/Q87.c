#include <stdio.h>

int main()
{
    char str[100];
    int i, s = 0, d = 0, sp = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if(str[i] == ' ')
        {
            s++;
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            d++;
        }
        else if(!((str[i] >= 'a' && str[i] <= 'z') ||
                  (str[i] >= 'A' && str[i] <= 'Z')))
        {
            sp++;
        }
    }

    printf("Spaces=%d, Digits=%d, Special=%d", s, d, sp);

    return 0;
}
