/*将字符串中的重复字符删除，并输出新字符串。 
例如： gooogggle --->  输出 gole*/

#include <stdio.h> 
int main()
{
  char c, str1[100], str2[100];
  int i=0 ,j=0,k,len2=0;
  
    while((c=getchar())!='\n'){
         str1[i++]=c;
    }
    str1[i]='\0';
    printf("str1= %s\n",str1);
    for(j=0;j<i;j++)
    { int flag=0;
        for (k  = 0; k < j; k++)
        {     
            if (str1[j] == str2[k])
            {   flag=1;
                break;
            }
            
        }
        
        if (!flag)
        {
            str2[len2++]=str1[j];
        }
        
    }
    str2[j]='\0';
    printf("str2=%s \n",str2);
    return 0;
    /*for(j=0;j<=i;j++)//第一个直接给 
    {

        for (k  = 0; k < j; k++)
        {
            if (str1[j] != str1[k])
            {
                str2[j]=str1[j];
            }
        }
        
    }
    printf("%s",str2);
    return 0;
    */
}

