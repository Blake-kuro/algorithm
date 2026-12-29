// 01_types.c -- 类型：大小、整数除法、有符号与无符号
#include <limits.h>
#include <stdio.h>

int main(void)
{
    // sizeof 的结果是 size_t（无符号），用 %zu 打印
    printf("char=%zu int=%zu long=%zu double=%zu pointer=%zu\n",
           sizeof(char), sizeof(int), sizeof(long), sizeof(double), sizeof(void *));

    printf("7 / 2 = %d, -7 / 2 = %d, -7 %% 2 = %d\n", 7 / 2, -7 / 2, -7 % 2);

    // 无符号溢出：标准规定回绕
    unsigned int u = 0;
    u = u - 1;
    printf("0u - 1 = %u (UINT_MAX = %u)\n", u, UINT_MAX);

    // 有符号与无符号比较时，int 会先转成 unsigned
    int i = -1;
    unsigned int one = 1;
    printf("-1 < 1u ? %d\n", (unsigned int)i < one);  // 不写强转，结果也一样

    // char 就是一个小整数
    printf("'A' = %d, 'A' + 2 = %c, '7' - '0' = %d\n", 'A', 'A' + 2, '7' - '0');
    return 0;
}
