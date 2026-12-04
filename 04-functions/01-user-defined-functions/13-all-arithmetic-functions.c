#include <stdio.h>

void addition(int a, int b)
{
    printf("Addition = %d\n", a + b);
}

void subtraction(int a, int b)
{
    printf("Subtraction = %d\n", a - b);
}

void multiplication(int a, int b)
{
    printf("Multiplication = %d\n", a * b);
}

void division(int a, int b)
{
    if (b != 0)
        printf("Division = %.2f\n", (float)a / b);
    else
        printf("Division by zero is not possible.\n");
}

void modulus(int a, int b)
{
    if (b != 0)
        printf("Modulus = %d\n", a % b);
    else
        printf("Modulus by zero is not possible.\n");
}

int main()
{
    int a, b, choice;

    printf("------ ARITHMETIC OPERATIONS ------\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. All Operations\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (choice)
    {
        case 1:
            addition(a, b);
            break;

        case 2:
            subtraction(a, b);
            break;

        case 3:
            multiplication(a, b);
            break;

        case 4:
            division(a, b);
            break;

        case 5:
            modulus(a, b);
            break;

        case 6:
            addition(a, b);
            subtraction(a, b);
            multiplication(a, b);
            division(a, b);
            modulus(a, b);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}