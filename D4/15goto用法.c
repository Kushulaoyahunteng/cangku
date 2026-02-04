#include <stdio.h>

int main(int argc, char const *argv[])
{
    int age;


    scanf("%d", &age);

    if (age < 18)
    {
        goto tag;
    }

    printf("可以去网吧 \n");
    printf("可以去酒吧 \n");
    
tag:
    printf("可以去游乐园 \n");

    return 0;
}
