#include <stdio.h>

// 程序编译完毕 运行时指令就是 命令行参数
// ./a.out aaa ccc
// argc 参数个数 3
// argv 数组包含所有的命令行指令
// argv[0] "./a.a=out"
// argv[1] "aaa"
// argv[2] "ccc"

// 全局变量,a没有初始化a存放在数据段.bss处,未初始化的数据自动清零
int a;
// 全局变量b,有初始化 存放在数据段 .data处
int b = 13;

int main(int argc, char const *argv[])
{
    // "hello"是一个字符串常量他在 数据段.rodata处
    char *p = "hello";

    // printf("argc %d \n", argc);

    // printf("argv[0] %s \n", argv[0]);
    // printf("argv[1] %s \n", argv[1]);
    // printf("argv[2] %s \n", argv[2]);
    // // 局部变量存放在栈中
    int age;

    static int old; // old变成了静态数据,没有初始化在.bss段 其值为0

    printf("old %p \n", &old);
    printf("age %p \n", &age);
    printf("%p \n", &a);
    printf("%p \n", &b);
    printf("%p \n", p);

    return 0;
}
