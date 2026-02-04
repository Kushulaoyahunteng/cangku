// 函数实现我们不会写在头文件,这里只是演示
// int min(int a, int b);
int min(int a, int b)
{
    return a < b ? a : b;
}

int a = 14;


// 内联函数一般在头文件中定义
inline int add(int a, int b)
{
    return a + b;
}