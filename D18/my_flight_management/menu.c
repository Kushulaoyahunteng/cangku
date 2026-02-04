#include "menu.h"

static char usr_account[20], usr_password[20], confirm[20], account[20], password[20];

enum MAINMENU
{
    MAIN_USER_LOGIN = 1,
    MAIN_USER_REGISTER,
    MAIN_ADMIN_LOGIN,
    MAIN_SYSTEM_EXIT
};

void main_menu(FlightSystem *s, CustomerSystem *cs,UserSystem*us)
{
    char ch; // 用于缓冲区清空
    while (1)
    {
        enum MAINMENU selected;
        // 每次打印内清下屏幕
        mainmenu:
        system("clear");
        printf("\n=== 航班管理系统======\n");
        printf("1. 用户登录 \n");
        printf("2. 用户注册 \n");
        printf("3. 管理员登录 \n");
        printf("4. 退出系统 \n");

        printf("请选择: ");
        scanf("%d", (int *)&selected);

        switch (selected)
        {
        case MAIN_USER_LOGIN:
        // restart:
        //     system("clear");
        //     printf("请输入您的用户名(不超过19个字符)\n");
        //     scanf("%s", account);
        //     while ((ch = getchar()) != '\n')
        //         ;
        //     printf("请输入您的密码(不超过19个字符)\n");
        //     scanf("%s", password);
        //     while ((ch = getchar()) != '\n')
        //         ;

        //     if ((strcmp(account, usr_account)) && (strcmp(password, usr_password)))
        //     {
        //         system("clear");
        //         printf("用户名或者密码输入错误 \n");
        //         printf("1.重新输入 2.返回上一页面 \n");
        //         int c;

        //         while (1)
        //         {
        //             scanf("%d", &c);
        //             if (c == 1)
        //             {
        //                 goto restart; // 跳转到35行
        //             }
        //             else if (c == 2)
        //             {
        //                 goto pre; // 跳转到21行
        //             }
        //         }

        //     }
        //     printf("登陆成功! \n");
        //     sleep(1);
        //     user_menu(s, cs);
        restart:
         system("clear");
         printf("请输入您的用户名(不超过19个字符)\n");
         scanf("%s", usr_account);
         printf("请输入您的密码(不超过19个字符)\n");
        //  while ((ch = getchar()) != '\n');
         scanf("%s", usr_password);
         if(user_login(us,usr_account, usr_password))
         {
            
         user_menu(s, cs);  
         }else{
             goto restart;
        }
            break;

        case MAIN_USER_REGISTER:
        system("clear");
         printf("请输入您的用户名(不超过19个字符)\n");
         while ((ch = getchar()) != '\n');
         scanf("%s", usr_account);
         printf("请输入您的密码(不超过19个字符)\n");
         while ((ch = getchar()) != '\n');
         scanf("%s", usr_password);
         user_register(us, usr_account,usr_password);
         goto mainmenu;
         

            // TODO: 用户注册
            // system("clear");
            // printf("请输入您的用户名(不超过19个字符)\n");
            // scanf("%s", usr_account);
            // while ((ch = getchar()) != '\n')
            //     ;
            // printf("请再次输入您的用户名\n");
            // scanf("%s", confirm);
            // while (strcmp(confirm, usr_account))
            // {
            //     system("clear");
            //     printf("与上一次输入不一致请再次输入\n");
            //     scanf("%s", confirm);
            //     while ((ch = getchar()) != '\n')
            //         ;
            // }

            // printf("请输入密码\n");
            // scanf("%s", usr_password);
            // while ((ch = getchar()) != '\n')
            //     ;
            // printf("请再次输入您的密码\n");
            // scanf("%s", confirm);
            // while ((ch = getchar()) != '\n')
            //     ;

            // while (strcmp(confirm, usr_password))
            // {
            //     system("clear");
            //     printf("与上一次输入不一致请再次输入\n");
            //     scanf("%s", confirm);
            //     while ((ch = getchar()) != '\n')
            //         ;
            // }
            // printf("注册成功, 即将返回上一个菜单\n");
            // sleep(1);
            // system("clear");
            // goto pre;
        case MAIN_ADMIN_LOGIN:
            // TODO: 管理员登录
            system("clear");
            printf("管理员登陆成功! \n");
            sleep(1);
            admin_menu(s,us);
            break;
        case MAIN_SYSTEM_EXIT:
            return;
            break;
        default:
            break;
        }
    }
}

void user_menu(FlightSystem *s, CustomerSystem *cs)
{

    while (1)
    {
        system("clear");
        printf("\n=== 用户功能菜单 ======\n");
        printf("1. 查看所有航班\n");
        printf("2. 预定航班\n");
        printf("3. 取消预定\n");
        printf("4. 查看我的预定\n");
        printf("5. 筛选航班\n");
        printf("6. 退出登录\n");
        printf("请选择: ");
        int selected = 0;

        scanf("%d", &selected);

        switch (selected)
        {
        case 1:
            displayFlightInfo(s);
            break;
        case 2:
            book_flight_menu(s, cs);
            break;
        case 3:
            cancel_reservation(s, cs);
            break;
        case 4:

            check_my_reservation(cs);
            break;
        case 5:
            search_for_flight_menu(s);
            break;
        case 6:
            printf("退出成功!\n");
            return;
            break;
        default:
            break;
        }
    }
}

void admin_menu(FlightSystem *s,UserSystem*us)
{
    while (1)
    {
        system("clear");
        printf("\n=== 管理员功能菜单 ======\n");
        printf("1. 录入航班信息\n");
        printf("2. 更新航班信息\n");
        printf("3. 删除航班\n");
        printf("4. 航班查询\n");
        printf("5. 管理用户\n");
        printf("6. 退出登录\n");
        printf("请选择: ");
        int selected = 0;

        scanf("%d", &selected);

        switch (selected)
        {
        case 1:
            admin_upload_newflight(s);
            break;
        case 2:
            admin_update_flight(s);

            break;
        case 3:
            admin_delete_flight(s);
            break;
        case 4:
            displayFlightInfo(s);
            break;
        case 5:
            admin_user_management_menu(us);
            break;
        case 6:
            return;
        default:
            break;
        }
    }
}

void book_flight_menu(FlightSystem *s, CustomerSystem *cs)
{
    system("clear");
    printf("请输入要预定的航班号\n");

    char target[20];
    char customer_name[20];

    struct list_head *head = &(s->flights->list);
    Flight *p;
    int seat = 1;     // 乘客预定后的座位号
    int is_found = 0; // 标志搜索到航班

    scanf("%s", target);
    list_for_each_entry(p, head, list)
    {
        if ((!strcmp(p->flight_number, target))) // 搜索到航班号
        {
            is_found = 1;
            if (p->remaining_seats) // 座位未满
            {
                printf("请输入你的姓名\n");
                scanf("%s", customer_name);

                Customer *c = newCustomer(target, customer_name, seat++); // 预定航班号,姓名,座位号
                list_add_tail(&c->list, &(cs->customers->list));

                p->remaining_seats--;
                cs->customer_count++; // 还有成功预订后的操作没做完

                printf("预订成功,即将返回上一页\n");
                sleep(1);

                return;
            }
            else
            {

                printf("该航班已满,请重新预订\n");
                return;
            }
        }
    }

    if (!is_found) // 实现不了?!!!
    {
        printf("未搜索到该航班\n");
        sleep(1);
        return;
    }
}

void cancel_reservation(FlightSystem *s, CustomerSystem *cs)
{
    system("clear");
    char target[20], ch;
    int choice, is_found = 0;

    struct list_head *head = &(cs->customers->list); // 先遍历客户找到他的预约信息
    Customer *p;
    struct list_head *shead = &(s->flights->list); // 遍历航班找到他的航班信息
    Flight *sp;
    printf("请输入您的姓名\n");
    scanf("%s", target);
    while ((ch = getchar()) != '\n')
        ;

    list_for_each_entry(p, head, list)
    {
        if ((!strcmp(p->name, target))) //
        {

            printf("乘客姓名:%s \n", p->name);
            printf("航班号:%s \n", p->flight_number);
            printf("座位号:%d \n", p->seat_num);
            printf("--------------------------------\n");
            printf("您确定要取消航班吗\n");
        select:
            printf("1.确定取消  2.返回上一级\n");

            scanf("%d", &choice);
            if (choice == 1)
            {

                list_for_each_entry(sp, shead, list) // 找到航班并航班座位加一
                {
                    if (sp->flight_number == p->flight_number)
                        sp->remaining_seats++;
                }
                list_del(&p->list);
                free(p);
                system("clear");
                printf("取消成功,返回上一级界面\n");
                sleep(1);
                return;
            }
            else if (choice == 2)
            {
                return;
            }
            else
            {
                system("clear");
                printf("请重新输入\n");
                sleep(1);
                goto select;
            }
            is_found = 1;
        }
    }

    if (!is_found)
    {
        printf("未搜索到该用户数据,返回上一级\n");
        sleep(1);
        return;
    }
}

void search_for_flight_menu(FlightSystem *s)
{
    system("clear");

    if (s->flight_count == 0)
    {
        printf("今日暂无航班信息!\n");
        sleep(2);
        return;
    }

    printf("1. 航班号\n");
    printf("2. 出发地\n");
    printf("3. 目的地\n");
    printf("4. 出发时间\n");
    printf("5. 价格\n");
    printf("6. 返回上一级\n");
    printf("请您输入要查询的条件: ");
    int selected = 0;

    scanf("%d", &selected);
    search_for_flight(s, selected);
}

void check_my_reservation(CustomerSystem *cs)

{

    system("clear");
    char ch, target[20];
    int choice, is_found = 0;

    struct list_head *head = &(cs->customers->list); // 先遍历客户找到他的预约信息
    Customer *p;
    printf("请输入您的姓名\n");
    scanf("%s", target);
    while ((ch = getchar()) != '\n')
        ;
    list_for_each_entry(p, head, list)
    {
        if ((!strcmp(p->name, target))) //
        {
            is_found = 1;
            printf("乘客姓名:%s \n", p->name);
            printf("航班号:%s \n", p->flight_number);
            printf("座位号:%d \n", p->seat_num);
            printf("--------------------------------\n");
            sleep(1);
            printf("按Q退出查看!\n");
            char ch = 0;
            while (1)
            {
                scanf("%c", &ch);
                if (ch == 'Q' || ch == 'q')
                {
                    return;
                }
            }
        }
    }

    if (!is_found)
    {

        system("clear");
        printf("未搜索到该乘客,即将返回上一层\n");
        sleep(1);
        system("clear");
    }
}

void admin_user_management_menu(UserSystem*us)
{ 
     char username[20]; 
     char password[20];
  while (1)
    {
        system("clear");
        printf("\n=== 管理用户功能菜单 ======\n");
        printf("1. 添加用户\n");
        printf("2. 删除用户\n");
        printf("3. 更新用户信息\n");
        printf("4. 查看用户列表\n");
        printf("5. 退出登录\n");
        printf("请选择: ");
        int selected = 0;

        scanf("%d", &selected);

        switch (selected)
        {
        case 1:
            system("clear");
            printf("请输入用户名\n");
            scanf("%s",username);
            printf("请输入密码\n");
            scanf("%s",password);

            user_register(us,username,password);
            break;
        case 2:
            printf("请输入用户名\n");
            scanf("%s",username);
            delete_user(us, username);
            break;
        case 3:
            admin_update_usrinfo(us);
            break;
        case 4:
            displayuserInfo(us);
            break;
        case 5:
            return;
        default:
            break;
        }
    }
}