#include <stdio.h>

int main()
{
    int a = 10, b = 20;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Increment of a = %d\n", ++a);

    printf("Decrement of b = %d\n", --b);

    return 0;
}