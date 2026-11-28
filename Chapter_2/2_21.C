#include <stdio.h>
int main(void)
{
    double x;
    double Fx;
    printf("Please enter a Number:");
    scanf("%lf", &x);
    Fx = 3 * x * x * x * x * x
       + 2 * x * x * x *x 
       - 5 * x * x * x 
       - x * x 
       + 7 * x 
       -6;
    printf("Fx = %.2f", Fx);
    return 0;
}
