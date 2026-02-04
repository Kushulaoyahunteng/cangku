#include <stdio.h>

int main(int argc, char const *argv[])
{

    /* switch(表达式) "表达式"的值必须为整数值(整型，字符型，枚举)
        {
        case 常量表达式1：
            执行语句1
            break;
        case 常量表达式2：
            执行语句2
            break;
        case 常量表达式3：
            执行语句3
            break;
        default:
            其他情况下执行的语句
            break;
        }
        常量表达式"的值必须为整数值或者是个字符，且每个case后面的常量表达式的值必须不相同。
        当表达式的值与某一个case后面的常量表达式的值相同时，就会打开"开关"，
        执行冒号后面的语句，直到有break语句就提前跳出switch，否则就轮到下一个case，
        且不会比较常量表达式的值，就直接执行冒号后面的语句(因为开关已经打开了)。
        当所有的语句都执行完了，就结束了switch。

        break;提前跳出switch语句，常用的用法是每个case语句后都有一个break语句。

        当所有case后面的常量表达式都不匹配时，就会执行default后面的语句，且打开"开关"。

        注意:
        break在这里是退出switch的关键，如果在case当中的执行语句中没有遇到break，它将会一直执行下去，直到遇到break或者到底了

        default这个可加可不加,开发中一定要加避免bug

        3，default放在哪里都不会影响switch的正常使用
        4，“判断值”只能是整型数据或者是枚举

        switch不适合用作范围判断
        */
    int gender = 7;
    int num = 1;
    switch (gender)
    {
    default:
        printf("性别保密!\n");
        break;
    case 1:
        printf("你是男生!\n");
    case 2:
        printf("你是女生!\n");
    }

    printf("1232323 \n");
    return 0;
}
