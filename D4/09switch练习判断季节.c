#include <stdio.h>

int main(int argc, char const *argv[])
{
    int M;
    scanf("%d", &M);

    // 2 3 4 春季  5 6 7 夏季 8 9 10秋季 11 12 1 冬季 其他输入异常
    switch (M)
    {
    case 2:
    case 3:
    case 4:
        printf("%d月是春季 \n", M);
        break;
    case 5:
    case 6:
    case 7:
        printf("%d月是夏季 \n", M);
        break;
    case 8:
    case 9:
    case 10:
        printf("%d月是秋季 \n", M);
        break;
    case 11:
    case 12:
    case 1:
        printf("%d月是冬季 \n", M);
        break;
    default:
        printf("输入异常 \n");
        break;
    }

    return 0;
}
