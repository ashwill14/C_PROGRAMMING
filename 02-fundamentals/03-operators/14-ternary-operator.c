#include <stdio.h>
int main()
{
    int a, b, max, min;

    printf("enter two numbers:");
    scanf("%d %d", &a, &b);

    max = (a > b) ? a : b;
    min = (a < b) ? a : b;

    printf("grater number = %d\n", max);
    printf("smaller number = %d\n", min);
}