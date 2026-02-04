#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

int main(int argc, char const *argv[])
{
    // int arr[10];
    int *arr = malloc(sizeof(int) * 10);

    // #include <strings.h>
    // bzero(void *s, size_t n); 参数1传入要清理内存的基地址, 参数2清理内存大小(字节数)
    bzero(arr, sizeof(int) * 10);

    // char *p = (char *)arr;
    // for (int i = 0; i < sizeof(int) * 10; i++)
    // {
    //     p[i] = 0;
    // }

    // #include <string.h>
    // void *memset(void *s, int c, size_t n); 
    // 参数1传入要设置内存的基地址,
    // 参数2 你想将每个字节设为什么值 （实际只取该值的低 8 位，即 0~255） 
    // 参数3设置一共有内存大小(字节数)
    memset(arr, 0, sizeof(int) * 10);

    for (int i = 0; i < 10; i++)
    {
        printf("%d \n", arr[i]);
    }

    /*
    补充free(void *):
    - 释放内存的含义：
    - 释放内存意味着将内存的使用权归还给系统。
    - 释放内存并不会改变指针的指向。
    - 释放内存并不会对内存做任何修改，更不会将内存清零。
    
     */
    

    return 0;
}
