#include <stdio.h>
int main(void)
{
    double x;
    double Fx;
    printf("Please enter a Number:");
    scanf("%lf", &x);
    Fx = ((((3 * x + 2) * x - 5) * x - 1) * x + 7) * x - 6;
    printf("Fx = %.2f", Fx);
    /*
    Fx = 3 * x + 2;
    Fx = Fx * x - 5;
    Fx = Fx * x - 1;
    Fx = Fx * x + 7;
    Fx = Fx * x - 6;
    */
    return 0;
}
