#include <stdio.h>

int min(int a, int b, int c);


int main(int argc, char const *argv[])
{
    printf("%d \n", min(97, 79, 22));
    return 0;
}

// 注意函数支持在声明前调用,但是会有警告
int max(int a, int b, int c)
{
    return a > b ? (a > c ? a : c) : (b > c ? b : c);
}

int min(int a, int b, int c)
{
    return a < b ? (a < c ? a : c) : (b < c ? b : c);
}
