#include <stdio.h>

int main()
{
    int age;
    float ticket_price;

    printf("enter your age:");
    scanf("%d", &age);

    if (age < 12)
    {
        ticket_price = 100;
    }
    else if (age <= 60)
    {
        ticket_price = 200;
    }
    else
    {
        ticket_price = 150;
    }

    printf(" your cinema ticket price is : %2f", ticket_price);

    return 0;
}
