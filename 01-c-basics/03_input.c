// 03_input.c -- 输入 -> 运算 -> 输出
#include <stdio.h>

int main(void)
{
    int width;
    int height;

    printf("请输入宽和高（用空格隔开）：");
    scanf("%d %d", &width, &height);    // & 不能漏：告诉 scanf 把数存到哪里

    int area = width * height;
    printf("面积 = %d\n", area);
    return 0;
}
