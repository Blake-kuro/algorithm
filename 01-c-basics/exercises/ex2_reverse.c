// 练习 2：原地反转数组
// 要求：不用第二个数组，不用 []，只用两个指针从两端向中间走。
#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

static void reverse(int *a, size_t n)
{
    // TODO：写好后删掉下面这一行。注意 n == 0
    (void)a; (void)n;
}

int main(void)
{
    int a[] = {1, 2, 3, 4, 5};
    reverse(a, 5);
    assert(memcmp(a, (int[]){5, 4, 3, 2, 1}, sizeof(a)) == 0);

    int b[] = {1, 2, 3, 4};
    reverse(b, 4);
    assert(memcmp(b, (int[]){4, 3, 2, 1}, sizeof(b)) == 0);

    int c[] = {7};
    reverse(c, 0);
    reverse(c, 1);
    assert(c[0] == 7);

    puts("ex2 OK");
    return 0;
}
