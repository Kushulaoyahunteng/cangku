#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a = 99;

    int *p = &a; // *地址类型符号
    printf("%p \n", &a);
    printf("%p \n", p); // 指针变量p的值就是变量a的地址

    // 这里*表示解引用符, 功能根据地址找到对应内存
    printf("%d \n", *p); // 通过指针配合解引用,读取指定内存中的值

    *p = 7; // 通过指针配合解引用, 向指定内存进行赋值

    printf("%d \n", a); // 7
    return 0;
}
