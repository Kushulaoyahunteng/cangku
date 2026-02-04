#include <stdio.h>

// #define PI

int main(int argc, char const *argv[])
{
#ifndef PI
    printf("没有定义PI \n");
#endif
    return 0;
}
