#include <stdio.h>
#define PAY_TAX 0.05
int main(void)
{
    double amount;
    double added;
    printf("Please enter an amount:");
    scanf("%lf", &amount);
    added = amount * (1 + PAY_TAX);
    printf("With tax added: $%.2f", added);
    return 0;
}
