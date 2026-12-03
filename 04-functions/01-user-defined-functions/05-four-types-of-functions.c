
#include <stdio.h>

// 1. No arguments, No return value

void add1()
{
    int a = 10, b = 20;
    printf("Sum = %d\n", a + b);
}

// 2. Arguments, No return value

void add2(int a, int b)
{
    printf("Sum = %d\n", a + b);
}

// 3. No arguments, With return value

int add3()
{
    int a = 10, b = 20;
    return a + b;
}

// 4. Arguments, With return value

int add4(int a, int b)
{
    return a + b;
}

int main()
{
    int result;

    printf("1. No Arguments, No Return Value\n");
    add1();

    printf("\n2. Arguments, No Return Value\n");
    add2(10, 20);

    printf("\n3. No Arguments, With Return Value\n");
    result = add3();

    printf("Sum = %d\n", result);

    printf("\n4. Arguments, With Return Value\n");
    result = add4(10, 20);
    
    printf("Sum = %d\n", result);

    return 0;
}
