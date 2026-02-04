#include <stdio.h>

int main(int argc, char const *argv[])
{
    // [] 在声明数组变量时表示的数组的长度
    int arr1[5] = {2, 4, 6, 8, 10};

    // 声明数组  sizeof取数组大小  &数组这三种情况以外,其他情况都表述数组首元素地址

    // 数组元素的访问时表示下标运算
    printf("%d \n", arr1[3]);
    // arr[2]; 数组首元素地址[2]

    // arr[下标] 代码是   *(arr + 下标) 简写
    printf("%d \n", *(arr1 + 3));

    // 地址加法运算?
    // * 符号又是啥东西?

    return 0;
}
