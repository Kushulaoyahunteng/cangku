#include "usr.h"


void search_for_book(BookSystem *s)
{
    char book_name[20], target[20]; // 书名
    char author[30];                // 作者
    char publisher[30];             // 出版社
    int publication_year;           // 出版年份
    int stock_count;                // 库存总量
    int book_id;
    int c, choice;

    struct list_head *head = &s->Linkhead->list;
    Book *p;
    while (1)
    {
        int is_found = 0;
        system("clear");
        printf("请告知系统您需要通过什么条件查找所需书籍\n");
        printf("1.书名\n");
        printf("2.作者\n");
        printf("3.出版社\n");
        printf("4.出版年份\n");
        printf("5.库存数量\n");
        printf("6.书籍编号\n");
        printf("7.退出\n");
        scanf("%d", &choice);
        while ((c = getchar()) != '\n' && c != EOF)
            ;
        switch (choice)
        {
        case 1:
            system("clear");
            printf("请输入书名\n");
            while ((c = getchar()) != '\n' && c != EOF)
                            ;
            if (fgets(target, sizeof(target), stdin) != NULL)
            {
                target[strcspn(target, "\n")] = 0;
            }
            list_for_each_entry(p, head, list);
            {
                if (!strcmp(target,p->book_name))
                {
                    is_found = 1;
                    print_book_info(p);
                    while (1)
                    {
                        int c;
                        char ch;
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        printf("按q退出查看\n");
                        ch = getchar();
                        if (ch == 'q' || ch == 'Q')
                        {
                            break;
                        }
                    }
                }

                if (!is_found)
                {
                    printf("未找到对应书籍,返回上一菜单\n");
                    sleep(1);
                    break;
                }
            }

        case 2:
            system("clear");
            printf("请输入作者\n");
            scanf("%s", author);
            list_for_each_entry(p, head, list);
            {
                if (!strcmp(p->author, author))
                {
                    is_found = 1;
                    print_book_info(p);
                    while (1)
                    {
                        int c;
                        char ch;
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        printf("按q退出查看\n");
                        ch = getchar();
                        if (ch == 'q' || ch == 'Q')
                        {
                            break;
                        }
                    }
                }

                if (!is_found)
                {
                    printf("未找到对应书籍,返回上一菜单\n");
                    sleep(1);
                    break;
                }
            }
        case 3:
            system("clear");
            printf("请输入出版社\n");
            scanf("%s", publisher);
            list_for_each_entry(p, head, list);
            {
                if (!strcmp(p->publisher, publisher))
                {
                    is_found = 1;
                    print_book_info(p);
                    while (1)
                    {
                        int c;
                        char ch;
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        printf("按q退出查看\n");
                        ch = getchar();
                        if (ch == 'q' || ch == 'Q')
                        {
                            break;
                        }
                    }
                }

                if (!is_found)
                {
                    printf("未找到对应书籍,返回上一菜单\n");
                    sleep(1);
                    break;
                }
            }
        case 4:
            system("clear");
            printf("请输入出版年份\n");
            scanf("%d", &publication_year);
            list_for_each_entry(p, head, list);
            {
                if (p->publication_year==publication_year)
                {
                    is_found = 1;
                    print_book_info(p);
                    while (1)
                    {
                        int c;
                        char ch;
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        printf("按q退出查看\n");
                        ch = getchar();
                        if (ch == 'q' || ch == 'Q')
                        {
                            break;
                        }
                    }
                }

                if (!is_found)
                {
                    printf("未找到对应书籍,返回上一菜单\n");
                    sleep(1);
                    break;
                }
            }
        case 5:
            system("clear");
            printf("请输入库存数量\n");
            scanf("%d", &stock_count);
            list_for_each_entry(p, head, list);
            {
                if (p->stock_count==stock_count )
                {
                    is_found = 1;
                    print_book_info(p);
                    while (1)
                    {
                        int c;
                        char ch;
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        printf("按q退出查看\n");
                        ch = getchar();
                        if (ch == 'q' || ch == 'Q')
                        {
                            break;
                        }
                    }
                }

                if (!is_found)
                {
                    printf("未找到对应书籍,返回上一菜单\n");
                    sleep(1);
                    break;
                }
            }
        case 6:
            system("clear");
            printf("请输入作者\n");
            scanf("%d", &book_id);
            list_for_each_entry(p, head, list);
            {
                if (p->book_id==book_id)
                {
                    is_found = 1;
                    print_book_info(p);
                    while (1)
                    {
                        int c;
                        char ch;
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        printf("按q退出查看\n");
                        ch = getchar();
                        if (ch == 'q' || ch == 'Q')
                        {
                            break;
                        }
                    }
                }

                if (!is_found)
                {
                    printf("未找到对应书籍,返回上一菜单\n");
                    sleep(1);
                    break;
                }
            }
        case 7:
            return;
        default:
            break;
        }
        if (!is_found)
        {
            system("clear");
            printf("未找到相应书籍,即将返回\n");
            sleep(1);
            return;
        }
    }
}

void borrow_book(BookSystem *s)
{
    ;
}

void return_book(BookSystem *s)
{
    ;
}

void check_for_borrow_book(BookSystem *s)
{
    ;
}
