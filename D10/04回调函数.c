#include <stdio.h>

int global_num;

int is_prime(int num)
{
    for (int i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

// 回调函数就是 将A函数作为参数传递给B函数内调用, A函数就被称为回调函数

void foreach_prime(int rang, void (*callback)(int))
{

    for (int i = 0; i <= rang; i++)
    {

        if (is_prime(i) == 1) // 是质数
        {

            callback(i); // callback 就是回调函数
        }
    }
}

void printf_num(int num)
{
    printf("%d \n", num);
}

void get_total(int num) {
    global_num += num;
}

int main(int argc, char const *argv[])
{
    foreach_prime(100, printf_num);

    foreach_prime(10, get_total);

    printf("%d \n", global_num);
    return 0;
}
