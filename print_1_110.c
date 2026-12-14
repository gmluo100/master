#include <stdio.h>

/* 功能：打印区间 [from, to] 内的所有整数，每个数字占一行 */
void print_numbers(int from, int to)
{
    for (int i = from; i <= to; i++) {
        printf("%d\n", i);
    }
}

int main(void)
{
    print_numbers(1, 110); /* 打印 1-110 */
    return 0;
}
