#include <stdio.h>

int main(int argc, char const *argv[])
{
    /* 观察以下代码 外部没循环1次 内部循环就要循环10次
    for (int i = 0; i < 5; i++) // 0 1 2 3 4
    {
        for (int j = 0; j < 10; j++) // 0 ~ 9
        {
        }
    }


    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j <= i; j++)
        {

        }

    }
    */

    for (int y = 1; y <= 9; y++)
    {

        for (int x = 1; x <= y; x++)
        {
            printf("%d x %d = %-2d  ", x, y, x * y);
        }
        printf("\n");
    }

    return 0;
}
