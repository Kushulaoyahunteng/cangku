/*字符串压缩。利用字符重复出现的次数，编写一种方法，实现基本的字符串压缩功能。比如，字符串aabcccccaaa会变为2ab5c3a。若“压缩”后的字符串没有变短，则返回原先的字符串。
你可以假设字符串中只包含大小写英文字母（a至z）。例:
输入：“aabcccccaaa”
输出：“2ab5c3a”*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
  char str1 [100],str2 [100],str3 [100],c;
  int i=0,num[100]={0},j,count=1,k=0;
  
  while ((c=getchar())!='\n')
  {
    str1[i++]=c;
    
  }//输入字符串
   str1[i]='\0';

  for (j=0;j<i;j++)
  {
    if(str1[j]==str1[j+1])//判断是否重复
    {
      count++;
    }else
     {
         if (count>1)
         {
           str2[k++]=count;
           str2[k++]=str1[j];

         }else{
           str2[k++]=str1[j];
         }
         
            
     } 
     count=1;
  }
 
  
  str2[k]='\0';
  if (strlen(str2)<strlen(str1))
  {
    printf("str2%s\n",str2);
  }else{
    printf("str1%s\n",str1);
  }

   
    
    return 0;
  }
  
