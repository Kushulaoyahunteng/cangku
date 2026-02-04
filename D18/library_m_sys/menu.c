#include "menu.h"



enum MAINMENU
{
    MAIN_USER_LOGIN = 1,
    MAIN_ADMIN_LOGIN,
    MAIN_SYSTEM_EXIT
};

void usr_menu(BookSystem*s)
{
    while (1)
    {
        system("clear");
        printf("\n=== 用户功能菜单 ======\n");
        printf("1. 图书查询\n");
        printf("2. 图书借阅\n");
        printf("3. 图书归还\n");
        printf("4. 借阅查询\n");
        printf("5. 退出登录\n");
        printf("请选择: ");
        int selected = 0;

        scanf("%d", &selected);

        switch (selected)
        {
        case 1:
            search_for_book(s);
            break;
        case 2:
           search_for_book(s);
           break;
        case 3:
            update_bookinfo(s);
            break;
        case 4:
            system("clear");
            check_bookinfo(s);
            break;
        case 5:
            return;
        default:
            break;
        }
    }
}

void admin_menu(BookSystem*s)
{
    while (1)
    {
        system("clear");
        printf("\n=== 管理员功能菜单 ======\n");
        printf("1. 录入书籍信息\n");
        printf("2. 删除书籍信息\n");
        printf("3. 更新书籍信息\n");
        printf("4. 查询书籍信息\n");
        printf("5. 退出登录\n");
        printf("请选择: ");
        int selected = 0;

        scanf("%d", &selected);

        switch (selected)
        {
        case 1:
            add_newbook(s);
            break;
        case 2:
            delete_bookinfo(s);
           break;
        case 3:
            update_bookinfo(s);
            break;
        case 4:
            system("clear");
            check_bookinfo(s);
            break;
        case 5:
            return;
        default:
            break;
        }
    }
}
void mainmenu(BookSystem*s)
{
    while (1)
    {
    system("clear");

    printf("\n=== 图书管理系统======\n");
    printf("1. 用户登录 \n");
    printf("2. 管理员登录 \n");
    printf("3. 退出系统 \n");
    int selection;

    printf("请选择: ");
    scanf("%d", &selection);
    switch (selection)
    {
    case MAIN_USER_LOGIN:
         system("clear");
            printf("登陆成功! \n");
            sleep(1);
            usr_menu(s);     
        break;
    case MAIN_ADMIN_LOGIN:
            system("clear");
            printf("管理员登陆成功! \n");
            sleep(1);
            admin_menu(s);      
            break;
    case MAIN_SYSTEM_EXIT:
            return;
            break;
        default:
            break;
    }
    
    }
}




