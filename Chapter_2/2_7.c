#include <stdio.h>

int main(void)
{
    int a = 7, b = 2;
    float c = 7.0f;

    printf("%d\n", a / b);
    printf("%.2f\n", c / b);
    printf("%d\n", a + b * 3);

    return 0;
}