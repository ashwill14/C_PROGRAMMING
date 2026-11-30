#include <stdio.h>
int main()
{
    int num;

    printf("enter a number:");
    scanf("%d", &num);

    if (num > 0 && num % 2 == 0)

    {
        printf("%d is positive and even",num);
    }
    else

    {
        printf("%d is not positive and even",num);
    }
}
