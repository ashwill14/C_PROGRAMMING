#include <stdio.h>
int main()
{
    int age;
    
    printf("enter your age:");
    scanf("%d", &age);

    if (age >= 18 && age <= 60)

    {

        printf("you are eligible to work");
    }

    else

    {

        printf("you are not eligible to work");
    }

    return 0;
}