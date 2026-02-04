#include <stdio.h>
/*编写一个程序，该程序读取输入直到遇到#字符，然后报告读取的空格数目、读取的换行符数目以及读取的所有其他字符数目。
例如：输入:a 3 b
          c%#
      输出:spaces = 2, lines = 1, characters= 5
      */

/*int main()
{
    char c;
    int spaces = 0, lines = 0, characters = 0;
    while((c=getchar() )!= '#')//(核心步骤)
    {
        if(c == ' ')
            spaces++;
        else if(c == '\n')
            lines++;
        else
            characters++;
      
    }
    printf("spaces = %d, lines = %d, characters= %d\n", spaces, lines, characters);
    return 0;
}*/

