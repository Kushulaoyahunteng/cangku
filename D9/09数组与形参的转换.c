#include <stdio.h>

// 我们可以认为函数的形参,根本不存在数组类型
// void foreach_arr(int arr[10]){
//     // 这里的arr并不是一个数组
//     printf("%ld \n", sizeof(arr)); // 8
//     printf("%d \n", arr[3]);
// }

// 函数形参要接受数组,只能设为数组首元素地址类型
void foreach_arr(int *arr, int len)
{
    // 这里的arr并不是一个数组
    // printf("%ld \n", sizeof(arr)); // 8
    // printf("%d \n", arr[3]);
    // 因为c语言形参没有数组类型,你只能接受首元素的地址
    // 函数内无法通过 指针计算数组的长度, 解决方法, 手动传入长度
    for (int i = 0; i < len; i++)
    {
        printf("arr[%d]: %d \n", i, arr[i]);
    }
    
    printf("\n");
}

// void test(int arr[3][4]) {
void test(int (*arr)[4])
{
}

// void test2(int *arr2[3][4])
void test2(int *(*p)[4]) {}

int main(int argc, char const *argv[])
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};

    // 我们在传参时, 传递的变量arr表示的是数组首元素的地址
    // arr只有三种情况表示数组自身 sizeof(arr) 时 &arr 时 声明时,传参不属于任何一种情况
    // c语言是无法将数组自身通过传参传递到函数内部的例子 bzero(void *,int size)
    // foreach_arr(arr, sizeof(arr)/sizeof(arr[0]));
    foreach_arr(arr, 10);

    int arr1[3][4];
    // test(arr1);

    int *arr2[3][4]; // int *(*p)[4] 首元素类型   整个数组的类型 int *(*p)[3][4];

    int *(*p)[4] = arr2;

    int *(*p1)[3][4] = &arr2;

    test2(arr2);

    return 0;
}
