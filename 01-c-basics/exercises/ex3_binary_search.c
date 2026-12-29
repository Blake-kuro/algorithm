// 练习 3：二分查找
// a 已升序排列。找到就返回下标，找不到返回 -1。
// 写完后回答：为什么不写 mid = (lo + hi) / 2 ？
#include <assert.h>
#include <stdio.h>

static int binary_search(const int *a, int n, int target)
{
    // TODO：写好后删掉下面这一行
    (void)a; (void)n; (void)target;
    return -2;
}

int main(void)
{
    int a[] = {6, 11, 31, 72, 114, 135, 244, 384};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    for (int i = 0; i < n; i++) {
        assert(binary_search(a, n, a[i]) == i);
    }
    assert(binary_search(a, n, 5) == -1);
    assert(binary_search(a, n, 100) == -1);
    assert(binary_search(a, n, 999) == -1);
    assert(binary_search(a, 0, 6) == -1);

    puts("ex3 OK");
    return 0;
}
