// 02_variables.c -- 变量、类型和运算
#include <stdio.h>

int main(void)
{
    int a = 7;                  // int：整数
    int b = 2;
    double x = 7.0;             // double：带小数的数

    printf("a + b = %d\n", a + b);
    printf("a / b = %d\n", a / b);              // 整数 ÷ 整数：小数部分被丢掉
    printf("a %% b = %d\n", a % b);             // %：求余数。要显示 % 本身得写 %%
    printf("x / b = %f\n", x / b);              // 有一边是 double，就按小数计算
    printf("(double)a / b = %.2f\n", (double)a / b);  // 先把 a 转成 double

    a = a + 1;                  // 不是数学等式！意思是：算出 a + 1，再存回 a
    printf("a = %d\n", a);
    return 0;
}
