#include <stdio.h>
// 多文件开发 gcc main.c tool.c -o demo
// cd 当前目录 gcc *.c -o demo

// C语言中，静态数据有两种：
// - 全局变量：定义在函数外部的变量。
// - 静态局部变量：定义在函数内部，且被static修饰的变量。

// 全局变量也是静态变量
// 静态数据若定义时未初始化，则系统会将所有的静态数据自动初始化为0
// - 静态数据从程序开始运行时便已存在，直到程序退出时才释放。
int global_a;

// - static修饰局部变量：使之由栈内存临时数据，变成了静态数据。
// - static修饰全局变量：使之由各文件可见的静态数据，变成了本文件可见的静态数据。
// - static修函数：使之由各文件可见的函数，变成了本文件可见的函数。
void test1()
{
    // static 修饰局部变量，局部变量就提升到数据段
    // 它不会随着函数结束而释放
    // 退出整个程序之前不会释放
    // 静态数据只会声明一次, 静态数据初始化语句，只会执行一遍
    static int a = 7;
    a++;
    printf("a %d \n", a);
}

void test()
{
    int a = 7;
    a++;
    printf("a %d \n", a);
}

// extern 关键字外部引入
extern int gender;
// extern int score;

extern void test3();

int main(int argc, char const *argv[])
{

    test();
    test();
    test();
    test();

    test1();
    test1();
    test1();
    test1();

    printf("访问全局变量 %d \n", gender);
    // printf("访问全局变量 %d \n", score);
    test3();
    return 0;
}
