
#include <stdio.h>

int main()
{
    int age;
    float marks;
    char grade;
    char name[30];

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks: ");
    scanf("%f", &marks);

    printf("Enter grade: ");
    scanf(" %c", &grade);

    printf("Enter name: ");
    scanf("%29s", name);

    printf("\n--- Student Details ---\n");
    printf("Age:\t %d\n", age);
    printf("Marks:\t %.2f\n", marks);
    printf("Grade:\t %c\n", grade);
    printf("Name:\t %s\n", name);

    return 0;
}
