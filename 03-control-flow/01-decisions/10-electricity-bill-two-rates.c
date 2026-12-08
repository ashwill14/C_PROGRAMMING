#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("enter the  number of units consumed:");
    scanf("%d", &units);

    if (units <= 100)
    {
        bill = units * 5;
    }
    else
    {
        bill = (100 * 5) + ((units - 100) * 10);
    }

    printf("your electricity bill is : %2f", bill);

    return 0;
}
