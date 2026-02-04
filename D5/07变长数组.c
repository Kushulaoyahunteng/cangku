#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 数组在定义的时候,使用变量作为数组的长度

    printf("请输入指定的数组长度!\n");
    int nums;
    while (!scanf("%d", &nums) || nums < 1)
    {
        printf("输入有误!请重新输入指定的数组长度!\n");
        while (getchar() != '\n')
            ;
    }

    printf("输入成功 你输入的数字%d \n", nums);

    // 变长数组不支持初始化
    // int arr[nums] = {0};
    int arr[nums];

    printf("数组的长度为  %d \n", sizeof(arr)/sizeof(arr[0]));

    return 0;
}
