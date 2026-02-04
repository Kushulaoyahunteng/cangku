#include <stdio.h>
int main() {
    printf("请输入一个字符：");
    char ch = getchar();  // 从键盘读取1个字符，存到ch里
    
    printf("你输入的字符是：%c\n", ch); // %c 是字符的格式化输出符
    return 0;
}