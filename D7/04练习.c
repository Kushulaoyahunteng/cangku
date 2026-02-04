#include <stdio.h>

int main(int argc, char const *argv[])
{
    int arr[3][4] = {{4, 4, 34, 37}, {3, 12, 2, 6}, {5, 17, 9, 11}};
    // 求数组最大值最小值
    // 打印每个元素的地址
    int max = arr[0][0]; 
    int min = arr[0][0];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (arr[i][j] > max)
            {
                max = arr[i][j];
            }
            if (arr[i][j] < min)
            {
                min = arr[i][j];
            }
            printf(" \tarr[%d][%d]的地址是%p\t", i, j, &arr[i][j]);
        }
        printf("\n ");
    }
    printf("最大值是%d,最小值是%d\n", max, min);
    return 0;
}
