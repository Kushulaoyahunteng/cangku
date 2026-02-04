#include <stdio.h>

void getmemory(char **p, int num)
{
p=(char *)malloc(num);
}
  void main(void)
  {

  char *str = NULL;
  getmemory(&str, 100);
strcpy(str, "hello");
printf(str);
              } 



