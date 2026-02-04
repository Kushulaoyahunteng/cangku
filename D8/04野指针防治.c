#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 防治野指针方案1.指针定义时，及时初始化
    int *p = NULL;

    // 需要经过一些计算再给他初始化, 在初始化之前p都是野指针
    // 在计算结果没出来之前不知道给指针初始化什么值, 所以在计算的这段时间内指针p是有风险的
    // 解决潜在风险使用空指针 NULL 其值 ((void *)0)  void *表示通用地址类型, 
    // 空指针指向零地址内存, 在Linux中从0x00000000 地址一直到 0x0804 8000 区间被称为不可访问内存
    // 若代码访问了这段内存,程序会报错(段错误) Segmentation fault 
    // 这是一个好表现,他可以及时提醒开发者你访问了空指针

    // printf("%d \n", *p);

    int *p1;

    {
        int b = 17;
        p1 = &b;
    }

    p1 = NULL; // 回收野指针


    char *str =  "hello";

    void *p3 = str;
    // void * 通用地址类型不能直接解引用,必须转换为指定类型
    // 只有void *p ，没有void a
    printf("%d \n", *(int *)p3); 

    int *p4 = p3;
    
    return 0;
}
