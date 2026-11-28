#include <stdio.h>
#define PI 3.141592653589793
int main(void)
{
    double radius = 10.0; 
    double volume;
    volume = (4.0 / 3.0) * PI * radius * radius * radius;
    printf("Volume: %.2f cubic meters", volume);
    return 0;

}
