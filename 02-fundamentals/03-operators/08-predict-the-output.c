#include <stdio.h>

int main()
{
    int a = 5, b = 10;

    printf("%d\n", a++);
    printf("%d\n", ++a);
    printf("%d\n", --b);
    printf("%d\n", b++);

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
// Output:
// 5
// 7
// 9
// 9
// a = 7
// b = 10