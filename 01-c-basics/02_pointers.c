// 02_pointers.c -- C 只有值传递；想改调用者的变量，就传它的地址
#include <stdio.h>

static void swap_wrong(int a, int b)
{
    int tmp = a;
    a = b;
    b = tmp;            // 只交换了两个副本
    printf("  inside swap_wrong: a=%d b=%d\n", a, b);
}

static void swap(int *a, int *b)
{
    int tmp = *a;       // *a：取出 a 指向的值
    *a = *b;
    *b = tmp;
}

int main(void)
{
    int x = 3;
    int y = 8;
    int *p = &x;        // p 里存的是 x 的地址

    printf("x=%d *p=%d same address=%d\n", x, *p, p == &x);
    *p = 30;            // 通过 p 修改 x
    printf("x=%d\n", x);

    swap_wrong(x, y);
    printf("after swap_wrong: x=%d y=%d\n", x, y);
    swap(&x, &y);
    printf("after swap:       x=%d y=%d\n", x, y);
    return 0;
}
