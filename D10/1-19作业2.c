//使用递归 将十进制输出为2进制
#include <stdio.h> 
//25%2=1 25/2=12 12%2=0 12/2=6 6%2=0 6/2=3 3%2=1 3/2=1 1%2=1 
int dec_bin(int n){
    
    if(n==0){
        return 0;
    }else{
        return (n%2)+10*dec_bin(n/=2);//6  
    }
}
int decToBin(int dec){
  if(dec == 0)
   return 0;
   
  //printf("%d",dec % 2);
  int date = dec % 2;
  // return decToBin(dec / 2);
  return printf("%d",date,decToBin(dec / 2));
 }

 int reverse(int a)
{   int b;
   if(a==0)
   return 0;
   else //((a%10)*10+(a/10)%10)*10 123


  return  ((a%10)+ reverse(a/=10)/10)*10;//123  30+20+
}

    int main()
{
    int n;
    scanf("%d", &n);
    printf("二进制：%d %d\n", dec_bin(n),decToBin(n));
    printf("反转数：%d\n",reverse(n));
    return 0;
    

 } 
  