
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[50];
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Square root = %.2f\n", sqrt(num));
    printf("Square = %.0f\n", pow(num, 2));

    printf("\nEnter a string: ");
    scanf("%49s", str);

    printf("Length = %lu\n", (unsigned long)strlen(str));
    printf("Uppercase = %s\n", strupr(str));

    return 0;
}
