#include <stdio.h>

/*
for( 初始化语句表达式1; 判断语句表达式2; 循环操作语句表达式3)
{
    循环体
}


*/

int main(int argc, char const *argv[])
{

    // 在支持for循环内部声明变量的情况下 i 的作用域在 for循环的内部
    for (int i = 0; i < 10; i++)
    {
        printf("%d \n", i);
    }

    // printf("%d \n", i); // 错误 i 不存在

    // 上面写法部分旧版本编译器不支持

    int j;
    for (j = 0; j < 10; j++)
    {
        printf("j = %d \n", j);
    }

    printf("循环结束后 j = %d \n", j);

    return 0;
}
