#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a = 77;
    int *p = &a;
    int **q = &p;

    printf("%p \n", q);  // q存储的值是p的地址
    printf("%p \n", &p); 

    printf("%p \n", *q); // 解引用q就是通过p的地址取p的值a的地址
    printf("%p \n", p);
    printf("%p \n", &a);

    printf("%d \n", **q); // **q, 解引用p , a的值
    printf("%d \n", *p);
    printf("%d \n", a);

    // q就是二级指针, 指向一级指针的地址

    return 0;
}
