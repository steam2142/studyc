#include <stdio.h>
int main(void)
{
    int amount;
    int $20_bills = 20;
    int $10_bills = 10;
    int $5_bills = 5;
    int $1_bills = 1;
    int remainder;
    printf("Enter a dollar amount:");
    scanf("%d",&amount);
    int bills_20 = amount / $20_bills;
    remainder = amount % $20_bills;
    int bills_10 = remainder / $10_bills;
    remainder = remainder % $10_bills;
    int bills_5 = remainder / $5_bills;
    remainder = remainder % $5_bills;
    int bills_1 = remainder / $1_bills;
    printf("$20 bills: %d \n $10 bills: %d \n $5 bills: %d \n $1 bills: %d \n" ,bills_20, bills_10, bills_5, bills_1);
    return 0;
}
/*
#include <stdio.h>

int main(void)
{
    int amount;
    int remainder;

    printf("Enter a dollar amount: ");
    scanf("%d", &amount);

    int bills_20 = amount / 20;
    remainder = amount % 20;

    int bills_10 = remainder / 10;
    remainder = remainder % 10;

    int bills_5 = remainder / 5;
    remainder = remainder % 5;

    int bills_1 = remainder;

    printf("$20 bills: %d\n", bills_20);
    printf("$10 bills: %d\n", bills_10);
    printf(" $5 bills: %d\n", bills_5);
    printf(" $1 bills: %d\n", bills_1);

    return 0;
}
*/