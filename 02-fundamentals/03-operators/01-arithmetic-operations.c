
#include <stdio.h>

int main()
{
    int a = 20, b = 6;

    printf("Addition (+)       : %d\n", a + b);
    printf("Subtraction (-)    : %d\n", a - b);
    printf("Multiplication (*) : %d\n", a * b);
    printf("Division (/)       : %d\n", a / b);
    printf("Modulus (%%)        : %d\n", a % b);

    a++;
    printf("Increment (++)     : %d\n", a);

    b--;
    printf("Decrement (--)     : %d\n", b);

    return 0;
}
