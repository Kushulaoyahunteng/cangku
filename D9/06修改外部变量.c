#include <stdio.h>

void changeInt(int *p, int val)
{
    *p = val;
}

// 形参接受数组首元素地址
void changeArr(int *arr)
{
    arr[0] = 9;
    arr[1] = 8;
    arr[2] = 7;
}

void changePointer(int **p, int *address)
{
    *p = address;
}

int main(int argc, char const *argv[])
{
    int a = 7;

    changeInt(&a, 17);

    printf("%d \n", a);

    int arr[3] = {1, 2, 3};

    // 整体 arr  不支持修改只能修改其内部元素
    changeArr(arr); // arr本身也表示首元素地址
    printf("%d %d %d \n", arr[0], arr[1], arr[2]);

    // 定义: 任何数据类型,你想要在某个函数内修改外部变量, 函数必须接受外部变量的地址
    int x = 999;
    int y = 123;

    int *p = &x;

    changePointer(&p, &y);

    printf("%d \n", *p);
    return 0;
}
