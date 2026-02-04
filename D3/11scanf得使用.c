#include <stdio.h>

int main(int argc, char const *argv[])
{
    // scanf  按照指定的字符串模板格式输入数据
    int year, M, d;
    // 传入需要写入变量地址
    // 因为 变量 不作为左值时,一般都是读取其值的行为
    // scanf 目的是把数据写入到指定变量的内存中,而不是取他的值
    // 所以你必须把变量的地址给scanf, scanf就可以通过变量的地址找到这段内存并写入
    // &符号取地址符
    scanf("%d-%d-%d", &year, &M, &d);

    printf("你接收到的年月日为 %d %d %d", year, M, d);

    // 注意scanf与printf使用相同的格式控制符,只不过一个用作输入一个用作输出

    return 0;
}
