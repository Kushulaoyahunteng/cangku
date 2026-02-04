#include <stdio.h>

// https://www.hello-algo.com/chapter_sorting/insertion_sort/#1141

void insertionSort(int *arr, int n)
{
    for (int i = 1; i < n; i++)
    {
        // 从右向左移动
        int base = arr[i];
        int j = i - 1;
        // 条件 base要么从头遍历到尾 要么找到第一个<=他的元素就停止循环
        while (j >= 0 && arr[j] > base)
        {
            arr[j + 1] = arr[j];//当前面排序区域遍历到头了也就是j<0了,停止循环,此时base放第零位或者base找到了第一个比他小的数,就不用继续找了也要停止遍历
            //所以就是  >= 0 && arr[j] > base时继续循环
            j--;
        }

        arr[j + 1] = base;

        // for (int j = i - 1; j >= 0; j--)
        // {
        //     if (arr[j] > base)
        //     {
        //         // 向右移动
        //         arr[j + 1] = arr[j];
        //     }
        //     else
        //     { // 找到第一个比他小的就要停下
        //         arr[j + 1] = base;
        //         break;
        //     }
        // }
    }
}

int main(int argc, char const *argv[])
{
    int arr[] = {4, 1, 8, 3, 7, 5, 1, 2, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    insertionSort(arr, n);

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}
