#include <stdio.h>

int main()
{
    int height,length,width;
    /*
    printf("height:\n");
    scanf("%d", &height);
    
    printf("length:\n");
    scanf("%d", &length);
    
    printf("width:\n");
    scanf("%d", &width);
    
    printf("The volume is %d\n", height * length * width);
    */

    printf("Enter height, length and width: ");

    scanf("%d%d%d", &height, &length, &width);// 在这里写一条 scanf

    printf("The volume is %d\n", height * length * width);
    return 0;
}