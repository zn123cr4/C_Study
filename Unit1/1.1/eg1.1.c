// demo_header.c - 演示如何使用头文件
#include <stdio.h>
#include "my_math.h"    // 双引号 = 自己的头文件；尖括号 = 系统头文件

int main()
{
    int x = 10, y = 3;

    printf("add(%d, %d) = %d\n", x, y, add(x, y));
    printf("sub(%d, %d) = %d\n", x, y, sub(x, y));
    printf("mul(%d, %d) = %d\n", x, y, mul(x, y));

    return 0;
}
