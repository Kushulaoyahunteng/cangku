#include <stdio.h>

/*
函数定义的格式
返回类型 函数名称(参数1, 参数2, ……)
{
    函数体
}

// 返回类型：即函数的输出数据类型，一个函数可不返回数据，但最多只能返回一个数据。
// 参数列表：即函数的输入数据列表，一个函数可有一个或多个参数，也可以不需要参数。
// 函数名称：命名规则与跟变量一致，一般取与函数实际功能相符合的、顾名思义的名称。

*/

// 封装一个函数, 接受两个整数返回最大值
int max(int, int); // 先声明

// 后函数定义实现(赋值)
int max(int a, int b)
{
    return a > b ? a : b;
}

// 声明时同时定义下面的例子
int min(int a, int b)
{
    return a < b ? a : b;
}

int main(int argc, char const *argv[])
{
    int age, score;

    printf("%d \n", max(77,56));
    printf("%d \n", min(17,6));
    /*
    printf("请输入年龄 \n");

    while (scanf("%d", &age) == 0)
    {
        while (getchar() != '\n')
            ;
    }

    printf("请输入成绩 \n");

    while (scanf("%d", &score) == 0)
    {
        while (getchar() != '\n')
            ;
    }
    */
    return 0;
}
