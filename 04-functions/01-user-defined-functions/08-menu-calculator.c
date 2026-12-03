#include <stdio.h>
int main()
{
    int choice, a, b;

    printf("enter two numbers:");
    scanf("%d %d", &a, &b);

    printf("\n------MENU calculator------\n");

    printf("1.addition\n");
    printf("2.substraction\n");
    printf("3.multiplication\n");
    printf("4.division\n");

    printf("enter your choice:");
    scanf("%d", &choice);

    switch (choice)
    {

    case 1:
        printf("result = %d", a + b);
        break;

    case 2:
        printf("result = %d", a - b);
        break;

    case 3:
        printf("result = %d", a * b);
        break;

    case 4:

        if (b != 0)

            printf("result = %d", a / b);

        else
            printf("division by zero is not possible");

        break;

    default:

        printf("invalid choice");
    }

    return 0;
}