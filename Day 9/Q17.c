#include <stdio.h>
#include <math.h>

int main()
{
    int a, b, c, d;
    float r1, r2;

    printf("Enter a, b and c: ");
    scanf("%d %d %d", &a, &b, &c);

    d = (b * b) - (4 * a * c);

    if(d > 0)
    {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);

        printf("Roots are real and different: %g, %g", r1, r2);
    }
    else if(d == 0)
    {
        r1 = -b / (2.0 * a);

        printf("Roots are real and same: %g", r1);
    }
    else
    {
        printf("Roots are complex");
    }

    return 0;
}
