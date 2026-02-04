#include <stdio.h>

int main(int argc, char const *argv[])
{
    /*
        运算符氛围 一元(单目)运算符 二元(双目)运算符 三元(三目)运算符

        几元(几目)的含义这个运算符需要跟几个表达式一起使用, 例
        一元: a++
        二元: a + b
        三元: a ? b : c
    */

    // 算术运算符
    // ++ 和 --
    // a++ 先取值再自增1
    // ++a 先自增1再取值
    // a-- 先取值再自减1
    // --a 先自减1再取值
    int a = 7;
    printf("%d \n", ++a);
    printf("%d \n", a);
    // +(加) -(减) *(乘) /(除) %(取余)
    printf("%d \n", 1 + 2);
    printf("%d \n", 1 - 2);
    printf("%d \n", 3 * 2);
    printf("%d \n", 7 / 2);   // 整数相除只保留整数位 3
    printf("%f \n", 7 / 2.0); // 小数与小数 或者小数与整数相除变成浮点数
    printf("%d \n", 12 % 9);  // 取余运算符只支持整型数据

    // += -= *= /= %=
    printf("a == %d \n", a);
    printf("%d \n", a += 2); // a = a + 2
    printf("%d \n", a -= 2); // a = a - 2
    printf("%d \n", a *= 2); // a = a * 2
    printf("%d \n", a /= 2); // a = a / 2
    printf("%d \n", a %= 4); // a = a % 4
    return 0;
}
