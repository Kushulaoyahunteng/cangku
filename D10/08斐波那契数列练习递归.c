#include <stdio.h>
//求斐波那契第n位的值
int fibonacci(int n) {
    if (n==1||n==2){
        return 1;
    }else if (n>2){

    return fibonacci(n-1)+fibonacci(n-2);
}
}
int main() 
{
    int n;
    scanf("%d", &n);
    printf("%d\n", fibonacci(n));
    return 0;
}
