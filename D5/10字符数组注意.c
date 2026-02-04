#include <stdio.h>
// 系统提供的字符串操作库
#include <string.h>

int main(int argc, char const *argv[])
{
    //  int arr[] = {1,3,5,7,9};
    // arr = {2,4,6,8,10};

    char sarr[] = "hello";

    printf("%s \n", sarr);
    // sarr = "world"; // 错误字符数组除了声明时,无法整体赋值
    sarr[0] = 'w';
    sarr[1] = 'o';
    sarr[2] = 'r';
    sarr[3] = 'l';
    sarr[4] = 'd';
    sarr[5] = '\0';

    printf("%s \n", sarr);

    // 拷贝字符串
    // #include <string.h>  // 必须包含该头文件
    // char *strcpy(char *dest, const char *src);
    // dest 目标字符数组
    // src  源字符串（被拷贝的字符串，const 表示不修改源字符串）。
    strcpy(sarr, "hello");

    printf("%s \n", sarr);

    // 字符数组长度 等于 字符长度吗不一定
    // 数组长度受声明时长度影响
    // 字符串长度字符起始位置到\0之间间隔多少个字符
    // str数组长度100 其值"hello"字符串长度5
    char str[100] = "hello";

    // char string[6];
    // string[6] = "hello";//错误不能整体赋值
    // string = "hello";//也是错误的

    char buf[6] = {'h', 'e', 'l', 'l', 'o'};
    // buf 长度为6 初始化时只部分赋值了 'h','e','l','l','o' 按数组特性剩余部分自动补0
    // '\0' 的ascii码就是 0, 上面buf是个字符串

    char buf1[5] = {'h', 'e', 'l', 'l', 'o'};
    // 注意buf1不是字符串,总长度就是5, 右边整体赋值所有元素全部赋值,
    // 因为没有\0结尾所以他只是一个字符数组并不是字符串

    return 0;
}
