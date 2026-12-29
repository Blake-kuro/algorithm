// 练习 1：一次返回两个结果
// 用输出参数把最小值和最大值交给调用者。约定 n >= 1。只遍历一次。
#include <assert.h>
#include <stddef.h>
#include <stdio.h>

static void min_max(const int *a, size_t n, int *min, int *max)
{
    // TODO：写好后删掉下面这一行
    (void)a; (void)n; (void)min; (void)max;
}

int main(void)
{
    int lo = 0;
    int hi = 0;

    int a[] = {3, -7, 12, 5};
    min_max(a, 4, &lo, &hi);
    assert(lo == -7 && hi == 12);

    int b[] = {-5, -2, -9};             // 全是负数
    min_max(b, 3, &lo, &hi);
    assert(lo == -9 && hi == -2);

    int c[] = {42};
    min_max(c, 1, &lo, &hi);
    assert(lo == 42 && hi == 42);

    puts("ex1 OK");
    return 0;
}
