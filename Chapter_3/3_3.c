#include <stdio.h>

int main(void)
{
    int day, month, yeah;

    printf("Enter day/month/yeah:\n");
    scanf("%d/%d/%d", &day, &month, &yeah);

    printf("%d-%.2d-%.2d\n", yeah, month , day);

    return 0;
}