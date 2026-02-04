#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 数组变量只有在
    // 1. 声明时 int arr[5]
    // 2. 与sizeof使用 sizeof(arr)
    // 3. 取地址时 &arr
    // arr表示的是整个数组, 其他情况下一律表示首元素的地址

    // 数组的声明arr表示整个数组,此时可以数组整体赋值
    int arr[10] = {1, 2, 3};

    // arr = {3,4,5}; 不能整体赋值,此时arr变量不满足以上三种情况,此时arr仅表示数组首元素的地址

    printf("%ld \n", sizeof(arr)); // 40 此处arr因为与sizeof结合,arr表示整个数组大小40字节

    printf("%p \n", &arr); // 此处arr与&取地址符结合,arr表示整个数组,难点

    printf("%p \n", arr); // arr 除了以上三种情况都表示首元素的地址
    
    printf("%p \n", &(arr[0]));

    // scanf("%d", &(arr[0]));

    scanf("%d", arr);

    printf("%d \n", arr[0]);
    return 0;
}
