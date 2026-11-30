#include <stdio.h>
int main(void)
{
    int a = 10;
    int b = 20;

    int result = scanf("%d,%d", &a, &b);

    printf("%d %d %d\n", result, a, b);
    return 0;
}