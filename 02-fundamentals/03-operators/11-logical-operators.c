#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("Logical AND = %d\n", a > b && b > 0);
    printf("Logical OR = %d\n", a < b || b > 0);
    printf("Logical NOT = %d\n", !(a > b));

    return 0;
}