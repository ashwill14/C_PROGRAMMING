#include <stdio.h>

int main()
{
    int a = 10;

    printf("Unary Plus = %d\n", +a);
    printf("Unary Minus = %d\n", -a);
    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --a);
    printf("Logical NOT = %d\n", !a);
    printf("Bitwise NOT = %d\n", ~a);

    return 0;
}