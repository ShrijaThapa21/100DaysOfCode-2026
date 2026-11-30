#include <stdio.h>

int main()
{
    char str[100];
    int i, j, len = 0, flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    while(str[len] != '\0')
    {
        len++;
    }

    j = len - 1;

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[j])
        {
            flag = 0;
            break;
        }

        j--;
    }

    if(flag == 1)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not palindrome");
    }

    return 0;
}
