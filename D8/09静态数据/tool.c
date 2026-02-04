#include <stdio.h>
// 全局变量
int gender = 1;
// 这个全局变量只能当前文件访问
static int score = 95;
// static 修饰函数表示该函数只有当前文件可访问
static void test3() {
    printf("test3 访问全局变量 %d \n", gender);
    printf("test3 访问全局变量 %d \n", score); 
}