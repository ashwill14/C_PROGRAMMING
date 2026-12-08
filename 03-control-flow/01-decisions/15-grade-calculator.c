
#include <stdio.h>

int main()
{
    float marks;

    printf("Enter your marks: ");
    scanf("%f", &marks);

    if (marks >= 90)
    {
        printf("Your grade is A");
    }
    else if (marks >= 80)
    {
        printf("Your grade is B");
    }
    else if (marks >= 70)
    {
        printf("Your grade is C");
    }
    else if (marks >= 60)
    {
        printf("Your grade is D");
    }
    else if (marks >= 50)
    {
        printf("Your grade is E");
    }
    else if (marks >= 40)
    {
        printf("Your grade is F");
    }
    else
    {
        printf("You are failed\n");
        printf("You have to try again\n");
        printf("Don't give up\n");
        printf("Let's make a proper comeback!");
    }

    return 0;
}
