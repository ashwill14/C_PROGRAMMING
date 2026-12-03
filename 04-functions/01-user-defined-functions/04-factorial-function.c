#include <stdio.h>
long factorial(int n)
{
    int i;
    long fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

int main()
{
    int n;

    printf("enter a number:");
    scanf("%d", &n);

    printf("factorial of %d = %ld", n, factorial(n));

    return 0;
}