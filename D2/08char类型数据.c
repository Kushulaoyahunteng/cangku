#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 占一个字节
    // 美国信息交换标准代码是基于拉丁字母的一套电脑编码系统，主要用于显示现代英语和其他西欧语言
    // 到目前为止共定义了128个字符, 0 ~ 127 范围这个编号叫做ASCII码
    // 通过 man ascii 查询ascii码表 退出 q
    // 0  表示 空 \0   的ascii码
    // 48 表示 字符'0' 的ascii码
    // 65 表示 字符'A' 的ascii码
    // 97 表示 字符'a' 的ascii码
    // 注意字符一定是单引号
    char c = 'A';
    char d = 64;

    printf("%c \n", c);
    printf("%c \n", d);

    // 转移符号 \ 他可以将普通字符转化为其他含义
    printf(" n \n 换行符 \n ");
    printf(" t \t 制表符,一般用于对其 \n");

    printf("1\t2\t3\t4 \n");
    printf("11\t2H\tf3\t44 \n");
    printf("1111\t2a22\t3333\t4444 \n");

    // windows 回车 \r\n   linux 回车 \n

    // \\ 表示一个普通的 \ 文本字符
    printf(" '\\n' 是换行符 \n");
    // \" 可以将 " 转化为普通的文本字符
    printf(" \"  \n");

    // \后可以跟任何字符八进制或十六进制ascii码将其, 从ascii码转为文本字符
    printf(" \134  \n"); // 八进制    '\\'
    printf(" \x5c  \n"); // 十六进制  '\\'

    // "a"  'a'  '\t'   '\n'   '\033' '\0x52' 不等于 '\x52'
    printf(" \0x52  \n");

    printf(" \41  \n");

    

    return 0;
}
