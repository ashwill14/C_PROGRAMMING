
#include <stdio.h>

int main()
{
    // Implicit type casting

    int a = 10;
    float b = a;

    printf("Implicit Casting: %.2f\n", b);

    // Explicit type casting
    
    float x = 10.75;
    int y = (int)x;

    printf("Explicit Casting: %d\n", y);

    return 0;
}
