#include <stdio.h>

int main(void)
{
    int a, b,temp;

    a = 10;
    b = 20;
    temp = a;
    a = b;
    b = temp;

    /*
    a = b;//a=20
    b = a;//b=20
    */

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}