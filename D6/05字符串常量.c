#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 常量
    // 整型常量    1 2 3 4...
    // 实型常量    1.2 3.15
    // 字符型常量  'A' 'C'
    // 字符串常量  "hello"

    // 他是一个字符串数组
    char str1[10] = {'a', 'b', '\0'};
    // 他是一个字符串数组
    char str2[10] = "hello";

    // 字符串常量是匿名数组(没有变量名)
    printf("%s \n", "world"); // "world"是匿名数组
    printf("%s \n", str2);
    printf("%ld \n", sizeof("world"));
    printf("%p \n", str1);
    printf("%p \n", "world");
    printf("%p \n", &"world");
    
    // 程序运行起来内存分为几个区域:栈 堆 数据段
    // 常量存储在数据段里, 字符串常量是不可改变的
    // "world"[0] = 'W'; // 编译不报错,运行报错修改常量内存
    str1[0]='X';
    return 0;
}
