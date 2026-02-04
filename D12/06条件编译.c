#include <stdio.h>

#define TEST 7

int main(int argc, char const *argv[])
{
#if TEST == 0
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
#elif TEST < 3
    printf("宏TEST小于3 \n");
#else
    for (int i = 10; i > 0; i--)
    {
        printf("%d ", i);
    }
    printf("\n");
#endif

    return 0;
}
