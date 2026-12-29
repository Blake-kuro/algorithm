// 03_arrays.c -- 数组传给函数时，只传了首元素的地址
#include <stddef.h>
#include <stdio.h>

// a 是指针，不知道数组有多长，所以必须另外传 n
static long sum(const int *a, size_t n)
{
    printf("  in sum:  sizeof(a) = %zu\n", sizeof(a));
    long total = 0;
    for (size_t i = 0; i < n; i++) {
        total += a[i];
    }
    return total;
}

int main(void)
{
    int a[] = {10, 20, 30, 40, 50};
    size_t n = sizeof(a) / sizeof(a[0]);    // 只在定义数组的作用域里有效

    printf("  in main: sizeof(a) = %zu, n = %zu\n", sizeof(a), n);
    printf("sum = %ld\n", sum(a, n));

    int *p = a;                             // 等价于 &a[0]
    printf("a[2]=%d *(a+2)=%d *(p+2)=%d\n", a[2], *(a + 2), *(p + 2));

    // p + 1 前进一个元素，不是一个字节
    printf("p+1 - p = %td element, %td bytes\n",
           (p + 1) - p, (char *)(p + 1) - (char *)p);

    printf("sum of a[1..3] = %ld\n", sum(a + 1, 3));  // 传子数组，不用复制
    return 0;
}
