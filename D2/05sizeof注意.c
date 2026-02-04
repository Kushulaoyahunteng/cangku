#include <stdio.h>
#include <stdbool.h>

int main(int argc, char const *argv[])
{
    // sizeof 它可以帮我们计算数据类型的大小
    printf("int size %ld\n", sizeof(int));

    // 计算机默认把整数看做是int型
    printf("int size %ld\n", sizeof(7));

    long ld = 123;
    printf("long size %ld\n", sizeof(ld)); // 8

    printf("long size %ld\n", sizeof(123)); // 4

    // 真假类型
    bool a = true;
    printf("bool size %ld\n", sizeof(bool)); // 1
    printf("a size %ld\n", sizeof(a)); // 1
    printf("true size %ld\n", sizeof(true)); // 4 因为 true 本身就是 1


    printf("3.14 size  %ld \n", sizeof(3.14)); // 主流编译器将小数看做是double类型
    return 0;
}
