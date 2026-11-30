#include <stdio.h>

int main(void)
{
    double voltage = 0.0;

    printf("Enter voltage:\n");
    scanf("%lf", &voltage);

    printf("Voltage = %.2f V\n", voltage);

    return 0;
}