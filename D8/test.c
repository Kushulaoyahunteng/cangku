#include <stdio.h>
int main() {
    int arr[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    int *p[4]= arr;
    int *p1[3][4] = &arr;
    printf("%d %d %d %d\n",*(p+6),*(*(p1)+6));
    return 0;
}