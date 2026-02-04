#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 重点:scanf有返回值,他的返回值是表示成功写入几个成员变量
    // 1. 在 scanf %d 会自动识别空格 \n 并跳过
     int a, b;
     int ret = scanf("%d%d", &a, &b); // 输入12 13 或者 12     14 scanf可以正确识别
     printf("a==%d b==%d  成功给%d个成员写入了数据 \n", a, b, ret);
    

     char c;
     scanf("%c", &c);
     printf("%c ascii码 %d \n", c, c);
    // 注意如果你理解缓冲区的原理,输入缓冲区的数据被刷新出来后,进入程序中,
    // 不管是scanf还是getchar发现程序内存储有剩余字符都会直接读取残留的字符而不不是重新接受用户的输入
    // 所以在开发中每次输入后,都要清空缓冲区刷新出来的残留(以后再说)

    // 字符串格式控制符只能接受一个单词而不是完整的句子
    // char str[100];
    // scanf("%s", str); // 数组比较特殊不需要写取地址符, 输入 "hello world" %s只能接受"%s"
    // printf("你输入的内容是 %s! \n", str);  
    // 解决方案,写入一句完整的话
    //char str[100];
    //scanf("%[^\n]", str); // 数组比较特殊不需要写取地址符, 输入 "hello world" %s只能接受"%s"
    // %[^\n] 表达意思除了 \n 换行符我全要
    //printf("你输入的内容是 %s! \n", str); 

    return 0;
}
