#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    char str[100];
    char zip_str[100] = {0};
    char cat_str[100] = {0};

    printf("请输入想要压缩的字符串 \n");
    scanf("%s", str);

    size_t len = strlen(str);
    // k表示同一个字母重复的个数
    int k = 1;
    for (int i = 0; i < len; i++)
    {
        // 先判断字母是否重复
        if (str[i] == str[i + 1])
        {
            k++;
        }
        else
        {
            // 字符不相等打印字符
            if (k > 1)
            {
                sprintf(cat_str, "%d%c", k, str[i]);
            }
            else
            {
                sprintf(cat_str, "%c", str[i]);
            }
            strcat(zip_str, cat_str);
            k = 1;
        }
    }

    printf("压缩后的字符串为: %s \n", zip_str);
    return 0;
}
