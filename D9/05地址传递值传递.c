#include <stdio.h>

void val_add7(int num)
{
    num += 7;
}

void address_add7(int *num)
{
    *num += 7;
}


int main(int argc, char const *argv[])
{
    int a = 10;
    val_add7(a);

    printf("%d \n", a);

    address_add7(&a);
    printf("%d \n", a);

    // 定义: 任何数据类型,你想要在某个函数内修改外部变量, 函数必须接受外部变量的地址
    // 详见例子 06.修改外部变量.c

    return 0;
}
