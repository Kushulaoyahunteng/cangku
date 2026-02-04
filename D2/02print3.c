#include <stdio.h>

int main(int argc, char const *argv[])
{
    int age = 17;
    age = age + 1;
    printf("hello world\n");

    int year = 2008;
    int M = 1;
    int d = 7;
    int h = 10;
    int m = 28;
    int s = 27;
    // %d 接受一个整形(int)数据,并输出
    printf("%d/1/7 10:15:26 \n", 2028);

    printf("%d/%d/%d %d:%d:%d \n", year, M, d, h, m, s);

    // 常见格式控制符号
    // 1字节 == 8位
    // %d 4字节十进制整数 2,147,483,647 到 -2,147,483,648
    printf("%d \n", 2147483647);
    // %hd h->half 2字节十进制整数 32767 到 -32768
    printf("%hd \n", 32767);
    // %hhd h->half 1字节十进制整数 127 到 -128
    printf("%hhd \n", 127);

    // %ld 8字节十进制整数9223372036854775807 到 -9223372036854775808
    printf("%ld \n", 9223372036854775807);

    // %u  4字节十进制正整数 4,294,967,295 到 0
    printf("%u \n", 4294967295);
    // %hu  2字节十进制正整数 65,535 到 0
    printf("%hu \n", 65535);
    // %hhu  1字节十进制正整数 255 到 0
    printf("%hhu \n", 255);

    // %o 八进制正整数
    printf("%o \n", -11);
    // 因为八进制输出出来看不出是十进制还是八进制
    // 加#表示输出数字带进制前缀
    printf("%#o \n", 8); // 010
    // %o 也支持加h 和 hh
    printf("%#hho \n", 256); // 0

    // %x 或 %X 十六进制正整数
    printf("%x \n", 16);
    // %x 或 %X 支持使用#号作为前缀
    printf("%#x \n", 16); // 0x16
    //  %x 或 %X 会影响到16进制数字大小写
    printf("%#x \n", 15);
    printf("%#X \n", 15);
    // %x 或 %X 同样支持h 与 hh
    printf("%#hhx \n", 256);

    // %c 字符类型
    printf("%c \n", '$');
    // %s 字符串类型
    printf("%s \n", "小明");
    // %f 单精度浮点型
    float f = 3.14;
    printf("%f \n", f);

    double f2 = 3.14;
    printf("%lf \n", f2);

    // %p 输出变量的地址,拓展 & 是取地址符用于获取变量的地址
    printf("%p \n", &f2);

    return 0;
}
