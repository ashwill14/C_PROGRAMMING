#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("Result = %d\n", a > b || ++b > 10);
    printf("Value of b = %d\n", b);

    printf("Result = %d\n", a < b && ++b > 10);
    printf("Value of b = %d\n", b);

    return 0;
}