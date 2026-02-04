#include <stdio.h>
int main() {
    
    int num ,ret,flag;
    ret = scanf("%d",&num);
    printf("成功接收%d个数据\n", ret);
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            flag+=1;
        }
    }
      if(flag==0)
          {
            printf("是质数\n");
          }else{
                    printf("不是质数\n");   
                 }
    return 0;
}