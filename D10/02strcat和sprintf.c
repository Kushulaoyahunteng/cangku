#include <stdio.h>
#include <string.h>

int main()
{
    char dest[50] = "这是目标", src[50] = "这是源";

    strcat(dest, src);
    printf("%s| %s \n", dest, src);

    char str1[100];

    sprintf(str1, "%dxxxx%d", 12, 117);
    printf("%s \n", str1);

    return 0;
}