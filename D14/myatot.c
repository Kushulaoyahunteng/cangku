#include <stdio.h>
#include <stdlib.h>
int my_atoi(const char *str) {
    int result = 0; // 最终结果
    int sign = 1;   // 符号，默认为正
    int i = 0;      // 当前字符索引

    // 1. 跳过前导空格 (空格的 ASCII 码是 32)
    while (str[i] == ' ') {
        i++;
    }

    // 2. 处理正负号
    if (str[i] == '-') {
        sign = -1; // 标记为负数
        i++;
    } else if (str[i] == '+') {
        i++; // 遇到加号跳过，保持 sign 为 1
    }

    // 3. 循环处理数字字符
    while (str[i] != '\0') {
        // 检查当前字符是否在 '0' (ASCII 48) 到 '9' (ASCII 57) 之间
        if (str[i] >= '0' && str[i] <= '9') {
            // 将字符转换为数字：例如 '3' - '0' 等于 3
            int digit = str[i] - '0';
            
            result = result * 10 + digit;
            i++;
        } else {
            // 遇到非数字字符，直接结束循环
            break;
        }
    }

    // 4. 加上符号
    return sign * result;
}

int main(){
    printf("%d", atoi("3ab4"));
    return 0;
}