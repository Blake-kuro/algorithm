// 练习 4：找出并改正 3 处错误
// 先读代码找，再用 -fsanitize=address,undefined 验证。
// 目标输出：
// max = -2
// -9 -2 -5
#include <stddef.h>
#include <stdio.h>

static int max_of(const int *a, size_t n)
{
    int max = 0;
    for (size_t i = 0; i <= n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    return max;
}

static void print_reversed(const int *a, size_t n)
{
    for (size_t i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(void)
{
    int a[] = {-5, -2, -9};
    size_t n = sizeof(a) / sizeof(a[0]);

    printf("max = %d\n", max_of(a, n));
    print_reversed(a, n);
    return 0;
}
