#include <stdio.h>

// 二分查找（Binary Search）算法是一种高效的查找方法，
int binarySearch(int *arr, int len, int target)
{
    int left = 0, right = len - 1;

    while (left <= right)
    {
 
        // int mid = (left + right) / 2;
        // 求两数的平均数,下方的写法避免 left + right 导致数字过大超出内存越界问题
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
        {
            return mid; // 查找成功，返回目标元素的位置
        }
        else if (arr[mid] > target)
        {
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    return -1;
}

// 用于在**有序数组**中查找特定元素。它通过反复将数组分成两半，然后在其中一半中继续查找，直到找到目标元素或确定目标元素不在数组中。
int main(int argc, char const *argv[])
{
    int arr[] = {10, 12, 20, 25, 29, 30, 38, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 38;

    printf("index %d \n", binarySearch(arr, n, target));
    return 0;
}
