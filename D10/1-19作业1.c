/*C 语言编程面试题：猴子吃桃子问题
题目描述
有一只猴子吃一堆桃子，它每天都会吃掉当前桃子数量的一半多一个。当吃到第 n 天（n≥1）时，发现只剩下 1 个桃子。请编写 C 语言程序，计算这堆桃子最初有多少个。
要求
输入：从控制台输入一个正整数 n（表示第 n 天只剩 1 个桃子）。
输出：输出桃子最初的数量。*/
#include <stdio.h>

int peach(int n)
{   
                       //   n= 1  2
                        // num= 4  10    
                       //剩的=num-0.5num-1;
    if (n==1)
    {
        return 1;
    }else if (n>=1)
     {
        
       return (peach(n-1)+1)*2;
     }
     
}
int main()
{
    int n;
    scanf("%d", &n);
    printf("桃子最初的数量为%d个\n", peach(n));
    return 0;
}