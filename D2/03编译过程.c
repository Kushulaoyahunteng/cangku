#include <stdio.h>

/*
使用 gcc 编译器  编译  C程序 hello.c  ，生成可执行程序demo
china@ubuntu:~$ gcc hello.c  -o demo

不使用 -o指定编译后的输出文件 会默认生成  可执行程序 a.out
china@ubuntu:~$ gcc hello.c   
./a.out		

*/

int main(int argc, char const *argv[])
{
    int a = 17;
    printf("hello world %f \n", a);
    return 0;
}
