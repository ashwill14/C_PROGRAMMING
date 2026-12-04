#include <stdio.h>

void addition(int a, int b)
{
    int sum = a + b;
    printf("Sum = %d\n", sum);
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    addition(a, b);

    return 0;
}