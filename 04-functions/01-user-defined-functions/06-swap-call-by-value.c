#include <stdio.h>

void swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("inside function: a = %d, b = %d\n", a, b);
}

int main()
{
    int x, y;

    printf("enter two numbers :");

    scanf("%d %d", &x, &y);

    printf("before swap: x =%d, y = %d\n", x, y);
    swap(x, y);

    printf("after swap: x = %d, y = %d\n", x, y);

    return 0;
}