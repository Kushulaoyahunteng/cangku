#include <stdio.h>
#include <unistd.h>
int main(int argc, char const *argv[])
{
    int a;
    printf("%p 请输入一个值\n", &a);
    scanf("%d", &a);
    while (1)
    {
        printf("%p 你输入的值为 %d\n", &a, a);
        sleep(1);
    }

    return 0;
}
