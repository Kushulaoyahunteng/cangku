// 头文件
#include <stdio.h>
// 1.C语言程序中，任何符号（包括变量和函数）的使用，都是需要提前声明的。
// 2.如果程序用到了系统库函数，那么就需要包含相应的系统头文件来进行声明。
// 3.上述代码中用到了库函数 printf，而这个函数的声明在头文件 stdio.h 中，因此在该程序中需要包含此头文件。

// 查询指定系统函数头文件方法
//  man -f printf  查询 printf 函数在那一本手册中
/*
gec@ubuntu:~$ man -f printf
printf (1)           - format and print data
printf (3)           - formatted output conversion
printf (3posix)      - print formatted output
printf (1posix)      - write formatted output
*/

// 查询对应那本手册中的该方法(注意手册1装的都是linux终端指令, 看的时候从第三本开始看)
// man 3 printf
// 退出按q

// 先声明sayHello函数
void sayHello(char *name)
{
    printf("hello %s \n", name);
}

int main(int argc, char const *argv[])
{
    printf("hello world\n");

    // 先声明
    int age = 17;
    // 后使用
    printf("%d \n", age);

    // 使用sayHello函数
    sayHello("小航");

    return 0;
}
