#include <stdio.h>
#include <string.h>
#include <math.h>

int main(int argc, char const *argv[])
{
    char str1[] = "hello";
    char str2[] = "helloS";

    size_t len1 = strlen(str1); // 5
    size_t len2 = strlen(str2); // 5

    int ret = 0; // 默认为0表示没问题

    for (int i = 0; i <=len2; i++) // 从字符串首字母直到到\0都要比较
    {
        
            str1[i] =str2[i];
            
        
         // 从字符串首字母直到到\0都要比较
    
    }
    

    printf("%s %s \n",str1, str2);
    

    return 0;
}