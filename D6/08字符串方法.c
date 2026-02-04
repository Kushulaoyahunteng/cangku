#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    char str1[100] = "hello";
    char str2[100] = "world";
    /*
    strcpy(str1, str2); // 将str2的值拷贝给了str1
    printf("%s %s\n", str1, str2);
    
    size_t len = strlen(str1); // 计算传入的地址到\0有几个字符
    printf("%ld \n", len);
    // 自己实现了strlen方法
    int i = 0;
    while (str1[i] != '\0')
    {
        i++;
    }
    printf("%d \n", i);
    */

    // strcmp 比较两个字符串是否相等
    // 相等返回0
    // 字符串不同返回第一个不同字符差值
    char str3[20] = "hello";

    printf("%d \n",strcmp(str3, "helloa"));
    return 0;
}
