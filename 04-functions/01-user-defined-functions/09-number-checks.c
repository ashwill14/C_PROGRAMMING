#include <stdio.h>

void check_number(int n)

{

    if (n > 0)

        printf("%d is a positive number", n);
    else if (n < 0)

        printf("%d is a negative number", n);

    else

        printf("%d is zero", n);
}

int main()

{
    int num;

    printf("enter a number :");
    scanf("%d", &num);

    check_number(num);

    return 0;
}