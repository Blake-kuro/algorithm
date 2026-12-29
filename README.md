# 算法与 C 语言学习记录

从 C 语言基础学起，再学数据结构与算法。

| 课 | 内容 |
| --- | --- |
| [01-c-basics](01-c-basics/README.md) | 类型、指针、数组 |

## 编译和运行

```bash
clang -std=c17 -Wall -Wextra -g -fsanitize=address,undefined 01-c-basics/01_types.c -o main && ./main
```

## 每天提交

学完当天的内容后，在本文件夹里依次运行：

```bash
git add .
```

```bash
git commit -m "完成 ex1：用输出参数返回最小值和最大值"
```

```bash
git push
```

提交说明写当天真正做了什么，以后复习时能查。
