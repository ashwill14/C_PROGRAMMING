
#include <stdio.h>

int main()
{
    float cp, sp, amount;

    printf("Enter cost price: ");
    scanf("%f", &cp);

    printf("Enter selling price: ");
    scanf("%f", &sp);

    if (sp > cp)
    {
        amount = sp - cp;
        printf("Profit = %.2f", amount);
    }
    else if (cp > sp)
    {
        amount = cp - sp;
        printf("Loss = %.2f", amount);
    }
    else
    {
        printf("No Profit No Loss");
    }

    return 0;
}
