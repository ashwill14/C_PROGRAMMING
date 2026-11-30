#include <stdio.h>
int main()
{
    int a = 10;

    // assignment operators use to assign value to a variable.

    a += 5; // a = a +5;

    printf("assignment = %d\n", a);

    a -= 3; // a = a - 3;

    printf("subtraction = %d\n", a);

    a *= 2; // a = a * 2;

    printf("multiplication = %d\n", a);

    a /= 4; // a = a / 4;

    printf("division = %d\n", a);

    a %= 3; // a = a % 3;

    printf("modulus = %d\n", a);

    return 0;
}