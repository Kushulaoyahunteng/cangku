#include <stdio.h>

/*
C 语言编程面试题：猴子吃桃子问题
题目描述
有一只猴子吃一堆桃子，它每天都会吃掉当前桃子数量的一半多一个。当吃到第 n 天（n≥1）时，发现只剩下 1 个桃子。请编写 C 语言程序，计算这堆桃子最初有多少个。
要求
输入：从控制台输入一个正整数 n（表示第 n 天只剩 1 个桃子）。
输出：输出桃子最初的数量。

注意递归对栈的资源占用率较高,使用不要递归的太深, 递归会有一些优化方案 1. 配合数组减少重复的递归 2. 尾递归
*/
int get_peach(int day)
{

    // 结束递归的条件
    if (day == 1)
    {
        return 1;
    }

    return (get_peach(day - 1) + 1) * 2;
}

int main(int argc, char const *argv[])
{
    printf("吃了十天 %d \n", get_peach(10));
    printf("吃了十天 %d \n", get_peach(9));
    printf("吃了十天 %d \n", get_peach(8));
    printf("吃了十天 %d \n", get_peach(7));
    printf("吃了十天 %d \n", get_peach(6));
    printf("吃了十天 %d \n", get_peach(5));
    printf("吃了十天 %d \n", get_peach(4));
    printf("吃了十天 %d \n", get_peach(3));
    printf("吃了十天 %d \n", get_peach(2));
    printf("吃了十天 %d \n", get_peach(1));
    return 0;
}
