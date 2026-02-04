#include <stdio.h>
void exchange (int *a,int *b)
{
    int t= * a;
    
   * a =*b;
   * b = t;
}
int main()
{
    int a=77,b=14;

    exchange(&a,&b);
    printf("a=%d,b=%d\n",a,b);
    return 0;

}