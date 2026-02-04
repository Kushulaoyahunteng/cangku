#include <stdio.h>

int main(int argc, char const *argv[])
{
    // arr 是一个数组,装的指针类型, 所以它被称为指针数组
    // 里面的子元素起始只是字符串常量首元素的地址
    // arr长度为3 子元素类型是 char * (字符地址)类型
    char *arr[3] = {"hello", "world", "aaa"};

    printf("%s \n", arr[0]);
    printf("%s \n", arr[0] + 1);
    printf("%c \n", *(arr[0] + 1));
    printf("%c \n", arr[0][1]);

    arr[0][1] = 'E'; // 不可以修改,因为"hello" 是一个字符串常量
    printf("%s \n", arr[1]);
    printf("%s \n", arr[2]);
    return 0;
}
