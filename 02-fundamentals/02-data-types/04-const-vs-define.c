
#include <stdio.h>

#define PI 3.14

int main()
{
    // Using const

    const int radius = 5;

    // Using #define

    float area1, area2;

    area1 = PI * radius * radius;
    area2 = 3.14 * radius * radius;

    printf("Using #define: %.2f\n", area1);
    
    printf("Using const: %.2f\n", area2);

    return 0;
}
