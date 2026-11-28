#include <stdio.h>

int main(void)
{
    int a, b;

    a = 5;
    b = a;
    a = a + 3;
    b = b * 2;

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}