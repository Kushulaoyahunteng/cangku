#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a;

    printf("%ld", sizeof(&a));
    return 0;
}
