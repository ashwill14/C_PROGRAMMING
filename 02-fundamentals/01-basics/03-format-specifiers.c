#include <stdio.h>

int main()
{
    int age = 20;              // Integer
    float marks = 85.5;        // Decimal
    double price = 99.99;      // Double
    char grade = 'A';          // Single    
    char name[] = "Aarav";     // String

    // Display variables using format specifiers

    printf("Age = %d\n", age);
    printf("Marks = %f\n", marks);
    printf("Price = %lf\n", price);
    printf("Grade = %c\n", grade);
    printf("Name = %s\n", name);

    return 0;
}