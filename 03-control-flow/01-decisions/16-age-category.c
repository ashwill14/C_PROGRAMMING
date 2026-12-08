
#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 0 || age > 150)
    {
        printf("You are lying, aren't you?");
    }
    else if (age <= 12)
    {
        printf("You are a child");
    }
    else if (age <= 19)
    {
        printf("You are a teenager");
    }
    else if (age <= 59)
    {
        printf("You are an adult");
    }
    else
    {
        printf("You are a senior citizen");
    }

    return 0;
}
