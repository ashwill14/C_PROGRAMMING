#include <stdio.h>

int main()
{
    int num, absolute;

    printf("Enter a number: ");
    scanf("%d", &num);

    absolute = (num < 0) ? -num : num;

    printf("Absolute value = %d", absolute);

    return 0;
}