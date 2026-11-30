#include <stdio.h>
int main()
{
    int a = 14, b = 26;
    int temp;

    printf("enter two numbers:");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("after swapping: %d\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}