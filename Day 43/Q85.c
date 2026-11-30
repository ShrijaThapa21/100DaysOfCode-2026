#include <stdio.h>

int main()
{
    char str[100], temp;
    int i, j, len = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    while(str[len] != '\0')
    {
        len++;
    }

    j = len - 1;

    for(i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        j--;
    }

    printf("%s", str);

    return 0;
}
