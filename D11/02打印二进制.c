#include <stdio.h>

void decimalToBit(int num)
{
    if (num <= 1)
    {
        printf("%d", num);
        return;
    }
    decimalToBit(num / 2);
    printf("%d", num % 2);
}

int main(int argc, char const *argv[])
{
    decimalToBit(253);

    printf("\n");
    return 0;
}
