#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 因为引入 math.h 编译时加 -lm
int is_prime(int);
int is_prime(int num)
{
    for (int i = 2; i <= sqrt(num); i++)
    {
        if (num % i == 0)
        {
            return 0; // 因为return直接退出函数, 在函数内的循环中可直接使用return 结束循环并直接返回结果
        }
    }

    return 1;
}

void print_arr1(int *p, int row, int col)
{

    int count = row * col;
    for (int i = 0; i < count; i++)
    {
        printf("p[%d]: %d ", i, p[i]);
    }
    printf("\n");
}

char *get_memory()
{
    // 错误 p是栈内存数据,导致局部变量在函数结束时被释放
    // char p[] = "hello world";

    char *p = malloc(100);
    strcpy(p, "hello world");
    return p;
}

int main(int argc, char const *argv[])
{
    // 函数指针
    int (*p)(int num) = is_prime;
    
    int num = 127;
    // 函数指针用起来跟函数一样
    printf("%d %s 质数\n", num, p(num) ?  "是" :"不是");
    printf("%d %s 质数\n", num, is_prime(num) ?  "是" :"不是");

    void (*p1)(int *p, int row, int col) = print_arr1;

    int arr[5][3] = {
        {11, 22, 33},
        {77, 78, 99},
        {55, 32, 78},
        {32, 23, 18},
        {12, 19, 44}};
    p1((int *)arr, 5, 3);
    return 0;
}
