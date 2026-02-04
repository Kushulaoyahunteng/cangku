#include <stdio.h>

int main(int argc, char const *argv[])
{
    int arr[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &(arr[i]));
    }

    int max = arr[0], min = arr[0];

    for (int i = 1; i < 5; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }

        if (min > arr[i])
        {
            min = arr[i];
        }
    }

    printf("min = %d  max = %d", min, max);

    return 0;
}
