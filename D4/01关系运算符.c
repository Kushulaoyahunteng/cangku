#include <stdio.h>

int main(int argc, char const *argv[])
{
    // if(表达式) 条件语句,
    // 1. 表达式为真执行内部代码
    // 2. 表达式为假内部代码不执行
    int a = 12;
    int b = 22;
    if (a < b)
    {
        printf("真 \n");
    }

    int age = 18;

    if (age >= 18)
    {
        printf("该用户已成年 \n");
    }
    
    // 假设 16 到 28 青年
    // if ( 28 >= age >= 16)  // 28 >= age >= 16 等价于 (28 >= age) >= 16 即 (真1) >= 16 或者 (假0) >= 16
    // {
    //     printf("永远不会进来 \n");
    // }

    int c = 17, d = 18;
    if (c == d)
    {
        printf("c d相等! \n");
    }

    if (c != d)
    {
        printf("c d不相等! \n");
    }
    
    
    
    return 0;
}
