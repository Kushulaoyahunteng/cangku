#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// void get_memory(char **p, int num)
// {
//     *p = malloc(num);
// }

char *get_memory() {
     // 错误 p是栈内存数据,导致局部变量在函数结束时被释放
    // char p[] = "hello world";
   
    char *p = malloc(100);
    strcpy(p, "hello world");
    return p;
}

int main(int argc, char const *argv[])
{
    char *str = NULL;
    // get_memory(&str, 100);
    str = get_memory();

    // strcpy(str, "hello");
    printf("%s \n", str);
    return 0;
}
