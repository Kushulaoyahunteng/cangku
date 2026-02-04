#include <stdio.h>

int main(int argc, char const *argv[])
{
    // for (int i = 0; i < 10; i++)
    // {
    //     if (i == 5)
    //     {
    //         break; // 跳出循环
    //     }
    //     printf("%d \n", i);
    // }

    
    for (int i = 0; i < 10; i++)
    {
        if (i == 5)
        {
            continue; // 跳出本次循环进入下一次循环
        }
        printf("%d \n", i);
    }
    
    return 0;
}
