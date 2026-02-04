#include "common.h"
#include "book.h"
#include "menu.h"



int main()
{
    BookSystem *s = InitSystem();
    if (s == NULL)
    {
        printf("初始化链表失败");
        return -1;
    }
    book_example(s);
    
    mainmenu(s);

    return 0;

    
}
