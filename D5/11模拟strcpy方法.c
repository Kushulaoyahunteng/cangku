#include <stdio.h>

int main(int argc, char const *argv[])
{
    char dest[20] = "aaaaaaaaaaaaaaaaaaa";
    char src[100] = "nihao\0shijie";

    int i = 0;
    while (src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    // 循环结束补充 \0
    dest[i] = '\0';

    printf("%s \n", dest);

    return 0;
}
