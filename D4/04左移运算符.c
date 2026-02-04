#include <stdio.h>

int main(int argc, char const *argv[])
{
    unsigned char a = 0x8f;
    char b = 0x8f;
    
    // 左移凡是被移出去的位统统丢弃，凡是空出来的位统统补0。
    printf("%#hhx \n", a << 3); // 0x78
    printf("%#hhx \n", b << 3); // 0x78
    // 右移你要分清是算术位移还是逻辑位移
    // 逻辑位移: 移出去的位统统丢弃，凡是空出来的位统统补0。
    // 算术位移: 移出去的位统统丢弃，凡是空出来的位统统补符号位。

    printf("%#hhx \n", a >> 3); // 0x11
    printf("%#hhx \n", b >> 3); // 0xf1

    // 无符号数用 >> 是逻辑右移（补 0），有符号数用 >> 是算术右移（补符号位）；
    return 0;
}
