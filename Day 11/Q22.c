#include <stdio.h>

int main()
{
    float cp, sp, p;

    printf("Enter cost price and selling price: ");
    scanf("%f %f", &cp, &sp);

    if(sp > cp)
    {
        p = ((sp - cp) / cp) * 100;
        printf("Profit %g%%", p);
    }
    else if(cp > sp)
    {
        p = ((cp - sp) / cp) * 100;
        printf("Loss %g%%", p);
    }
    else
    {
        printf("No Profit No Loss");
    }

    return 0;
}
