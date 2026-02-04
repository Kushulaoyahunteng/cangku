#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// 因为引入 math.h 编译时加 -lm
int isPrime(int num)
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

int main(int argc, char const *argv[])
{
    if (argc < 2)
    {
        printf("没有从指令中接受到 传入的数字\n");
        return -1;
    }

    // for (int i = 0; i < argc; i++)
    // {
    //     printf("%s \n", argv[i]);
    // }

    // 注意 argv[i] 元素是字符串不是数字, 将字符串转数字 int atoi(const char *str)
    // 参数 str 需要转换为数字的字符串地址, 返回值转换成功的数字

    int num = atoi(argv[1]);

    printf("%d \n", num);

    printf("%d %s 质数\n", num, isPrime(num) ?  "是" :"不是");

    return 0;
}
