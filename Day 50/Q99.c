#include <stdio.h>

int main()
{
    int d, m, y;

    printf("Enter date: ");
    scanf("%d/%d/%d", &d, &m, &y);

    if(m == 4)
    {
        printf("%d-Apr-%d", d, y);
    }

    return 0;
}
