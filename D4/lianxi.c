#include <stdio.h>
int main() {
    int a ;
    scanf("%d\n",&a);
    switch (a)
    {
     case 3:case 4: case 5 :
        printf("现在是春天");
        break;
    case 6:case 7: case 8 :
        printf("现在是夏天");
        break;
     case 9:case 10: case 11 :
         printf("现在是秋天");
        break;
      case 12:case 1: case 2 :
        printf("现在是冬天");
        break;
    
     default:
        break;
    }
}