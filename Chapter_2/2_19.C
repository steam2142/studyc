#include <stdio.h>
#define PI 3.141592653589793
int main(void)
{
    double radius;
    double volume;
    printf("Please enter radius:");
    scanf("%lf", &radius);
    volume = (4.0 / 3.0) * PI * radius * radius * radius;
    printf("Volume: %.2f cubic meters", volume);
    return 0;
}
