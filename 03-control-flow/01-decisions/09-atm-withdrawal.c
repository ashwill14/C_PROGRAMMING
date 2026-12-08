#include <stdio.h>

int main()
{

    int balance = 100000000;
    int withdraw;

    printf("enter the amount to withdraw:");
    scanf("%d", &withdraw);

    if (withdraw <= balance)
    {
        balance = balance - withdraw;
        printf("withdraw successful, your new balance is: %d", balance);
    }

    else
    {
        printf("insufficient balance, your current balance is: %d", balance);
    }
    return 0;
}
