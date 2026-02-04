#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 全缓冲区刷新方法: 1.缓冲区满了会刷新, 2. 程序正常结束释放内存
    // 行缓冲区刷新方法: 1.遇到\n换行符会将缓冲区数据刷新 2.缓冲区满了会刷新, 3.程序正常结束释放内存

    // 新方法 fflush 强制刷新输出缓冲区, printf标准输出系统已经声明好了标准输出流(显示屏)名叫stdout(标准输出) 

    printf("hello");

    fflush(stdout);

    while (1)
    {
        /* code */
    }
    
    return 0;
}
