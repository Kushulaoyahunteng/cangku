// strcmp 比较两个字符串是否相等
// 相等返回0
// 字符串不同返回第一个不同字符差值
#include <stdio.h>
#include <string.h>
  int main(){
    char str1[] = "hell";
    char str2[] = "hello";
    int i=0 ,j=0;
    size_t len1 = strlen(str1);
    size_t len2 = strlen(str2);
    int dif=0;
    while ((i<len1)&&(j<len2))//当一个字符串遍历完了就立即退出遍历
    {  
       if(str1[i]==str2[j])//如果两个字符相等，继续遍历
       {
           i++;
           j++;
           
       }
       else//否则，计算两个字符的差值
       {
           
          dif = str1[i]-str2[j];
           break;
       }
    
        
    }
    if(len1==i&&j==len2)
    dif=0;
       else if ( len1==i)//1先结束 返回负值
       {
       dif= (-str2[j]);
       }
          else if(len2==j)//2先结束 返回正值
          {
          dif= str1[i];
          }
    printf ("%d",dif);
    return 0;
  }