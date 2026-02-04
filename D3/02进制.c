#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 标准的C语言并不支持上面的二进制写法，只是有些编译器自己进行了扩展，才支持二进制数字
    int a = 0b1001;
    int b = 0B111;

    printf("%d %d \n", a, b);

    // 八进制, 使用时必须以0开头
    int c = 016;
    printf("%d \n", c);

    // 十六进制 0x (x不区分大小写）开头
    int d = 0x10;
    int f = 0x0f;
    printf("%d \n", d);
    printf("%d \n", f);

    return 0;
}
