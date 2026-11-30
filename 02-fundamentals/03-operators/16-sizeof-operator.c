#include <stdio.h>

int main()
{
    int a;
    float b;
    char c;
    double d;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of char = %zu byte\n", sizeof(c));
    printf("Size of double = %zu bytes\n", sizeof(d));

    return 0;
}

// output 
// Size of int = 4 bytes
// Size of float = 4 bytes
// Size of char = 1 byte
// Size of double = 8 bytes