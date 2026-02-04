#include <stdio.h>

union demo
{
    char a;
    int b;
};

// 几个不同的变量共用同一段内存的结构，在C语言中，被称为"共用体"类型结构
int main(int argc, char const *argv[])
{
    union demo u;

    printf("%p \n", &(u.a)); // 0xffffcc0c

    printf("%p \n", &(u.b)); // 0xffffcc0c

    printf("%p \n", &u); // 0xffffcc0c

    // 特点
    // a.联合体中的所有成员共享一段内存的
    // b.联合体中的最大个数据成员的大小就是联合体的大小

    // 大小端序
    // 大端序 高位存放在低字节 网络字节序
    // 小端序 低位存放在低字节 主流平台都是小端序

    unsigned a = 0xddccbbaa;

    char *p = (char *)&a;

    printf("%hhx \n", p[0]); // aa
    printf("%hhx \n", p[1]); // bb
    printf("%hhx \n", p[2]); // cc
    printf("%hhx \n", p[3]); // dd

    u.b = 0x11223344;
    printf("%#x \n", u.b);
    u.a = 0x77;
    printf("%#x \n", u.b);
    
    return 0;
}
