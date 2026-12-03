#include <stdio.h>

int larger(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}
int main()
{
    int a, b, result;

    printf("enter two numbers:");
    scanf("%d %d", &a, &b);

    result = larger(a, b);

    printf("larger number = %d", result);
}