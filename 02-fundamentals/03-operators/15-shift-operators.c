#include <stdio.h>

int main()
{
    int a = 8, b = 8;

    printf("Left Shift = %d\n", a << 1);
    printf("Left Shift = %d\n", a << 2);

    printf("Right Shift = %d\n", b >> 1);
    printf("Right Shift = %d\n", b >> 2);

    return 0;
}