#include <stdio.h>
#define CONVERSION_COEFFICIENT (5.0f / 9.0f)
#define CONVERSION_CONSTANT 32.0f

/*
在 VS Code 中：
1. 按 Ctrl + , 打开设置。
2. 搜索 Inline Suggest。
3. 取消勾选 Editor: Inline Suggest Enabled。
4. 再搜索 Next Edit Suggestions，如果已开启，也将其关闭。

写法	类型
32	int
32.0	double
32.0f	float
32f	非法
*/

int main()
{
    float Degrees_Celsius,Degrees_Fahrenheit;

    printf("Please Enter Fahrenheit temperature: ");

    scanf("%f",&Degrees_Fahrenheit);

    Degrees_Celsius = (Degrees_Fahrenheit - CONVERSION_CONSTANT) * CONVERSION_COEFFICIENT;

    printf("The Degrees temperature is %.1f\n", Degrees_Celsius);

    return 0;
}
