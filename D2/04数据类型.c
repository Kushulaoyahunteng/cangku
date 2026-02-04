#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 数据类型其实是固定大小内存的别名。并且描述了一个变量存放什么类型的数据。
    // 字节(byte  B)：计算 存储容量的一种单位。
    // 比特位(bit)：二进制数   0     1
    // 1个字节 =  8位 二进制
    // 1个千字节（KB） = 1024字节
    // 1M = 1024KB
    // 1G  = 1024M
    // 1T  = 1024G

    /*
    类型                              字节数
    int  (整型)				           4
    double（双精度浮点型 ） 			8
    float  （单精度浮点型）			    4
    char  （单个字符  'a'  'b'）	    1
    short   int 	(短整型)		   2
    long   （long int）长整型		   4(32位编译器)      8（64位编译器）
    long long 	（long  long int）（长长整型）		8
    bool   _Bool  （布尔类型  真  ture  假 false ）	1

    */
    // sizeof计算数据类型或变量的内存大小(多少字节)
    printf("int  %ld \n", sizeof(int));      // 4
    printf("long %ld \n", sizeof(long));     // 8
    printf("double %ld \n", sizeof(double)); // 8
    return 0;
}
