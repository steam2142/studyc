#include <stdio.h>

int main(void)
{
    int sample_count,total;
    sample_count = 2;
    total = 7;
    float mean;
    mean = (float)total / sample_count;
    printf("mean = %.2f", mean);
    return 0;

}