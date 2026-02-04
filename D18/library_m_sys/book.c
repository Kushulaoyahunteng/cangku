#include "book.h"

Book *newBook(char *book_name,
              char *author,
              char *publisher,
              int publication_year,
              int stock_count,
              int book_id)
{
    Book *NB = malloc(sizeof(Book));
    if (NB == NULL)
    {
        perror("newbook failed\n");
        return NULL;
    }
    strcpy(NB->book_name, book_name);
    strcpy(NB->author, author);
    strcpy(NB->publisher, publisher);
    NB->publication_year = publication_year;
    NB->book_id = book_id;
    NB->stock_count = stock_count;
    return NB;
}

BookSystem *InitSystem() // 创建新链表,定义一个头并初始化它的链接关系,初始化新链表的数据
{
    Book *head = newBook("", "", "", 0, 0, 0);
    BookSystem *bs = malloc(sizeof(BookSystem));

    if (bs == NULL) // 不成功就把刚定义的头也删了
    {
        perror("initbooksys failed\n");
        free(head);
        return NULL;
    }
    INIT_LIST_HEAD(&head->list);

    bs->book_count = 0;
    bs->Linkhead = head;
    return bs;
}

void add_newbook(BookSystem *s)
{
    system("clear");
    char book_name[20];   // 书名
    char author[30];      // 作者
    char publisher[30];   // 出版社
    int publication_year; // 出版年份
    int stock_count;
    int choice;

    printf("1.继续 2.返回\n");
    while (1)
    {
        scanf("%d", &choice);
        if (choice == 1)
        {
            system("clear");
            printf("请您输入新入库的书的书名,作者,出版社,出版年份以及库存\n");
            scanf("%s%s%s%d%d", book_name, author, publisher, &publication_year, &stock_count);

            Book *nb = newBook(book_name, author, publisher, publication_year, stock_count, 0);
            list_add_tail(&nb->list, &s->Linkhead->list);
            s->book_count++;
            nb->book_id = s->book_count + 1003;

            system("clear");
            printf("添加成功,即将返回上一菜单\n");
            sleep(1);
            break;
        }
        else if (choice == 2)
        {
            break;
        }
    }
    return;
}

void delete_bookinfo(BookSystem *s)
{
    Book *p, *np = NULL;
    struct list_head *head = &s->Linkhead->list;

    int choice, id, c;
    char target[20];
    while (1)
    {
        int is_found = 0;
        system("clear");
        printf("1.查找书名删除 2.查找编号删除 3.返回\n");
        scanf("%d", &choice);
        while ((c = getchar()) != '\n' && c != EOF)
            ;
        if (choice == 1)
        {
            printf("请输入你要删除的书名\n");
            if (fgets(target, sizeof(target), stdin) != NULL)
            {
                target[strcspn(target, "\n")] = 0;
            }

            list_for_each_entry_safe(p, np, head, list)
            {
                if (!strcmp(target, p->book_name))
                {
                    int confirm_choice;
                    is_found = 1;
                    while (1)
                    {
                        system("clear");
                        printf("已查找到%s\n", p->book_name);
                        printf("1.删除 2.返回\n");
                        scanf("%d", &confirm_choice);
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        if (confirm_choice == 1)
                        {
                            list_del(&p->list);
                            free(p);
                            s->book_count--;
                            system("clear");
                            printf("删除成功,即将返回上一菜单\n");
                            sleep(1);
                            return;
                        }
                        else if (confirm_choice == 2)
                        {
                            return;
                        }
                    }
                }
            }
            if (!is_found)
            {
                system("clear");
                printf("未找到相应书籍,即将返回\n");
                sleep(1);
                return;
            }
        }
        else if (choice == 2)
        {
            printf("请输入你要删除的书籍编号\n");
            scanf("%d", &id);
            list_for_each_entry_safe(p, np, head, list)
            {
                if (p->book_id == id)
                {
                    int confirm_choice;
                    is_found = 1;
                    while (1)
                    {
                        system("clear");
                        printf("已查找到编号为%d的书,%s\n", p->book_id, p->book_name);
                        printf("1.删除 2.返回\n");
                        scanf("%d", &confirm_choice);
                        if (confirm_choice == 1)
                        {
                            list_del(&p->list);
                            free(p);
                            s->book_count--;
                            system("clear");
                            printf("删除成功,即将返回上一菜单\n");
                            sleep(1);
                            return;
                        }
                        else if (confirm_choice == 2)
                        {
                            return;
                        }
                    }
                }
            }
            if (!is_found)
            {
                system("clear");
                printf("未找到相应书籍,即将返回\n");
                sleep(1);
                return;
            }
        }
        else if (choice == 3)
        {
            return;
        }
    }
}
void check_bookinfo(BookSystem *s)
{ // list_for_each_entry 遍历链表并直接将其转为大结构体
    // 参数一 大结构体指针
    // 参数二 头结点小结构体的地址
    // 参数三 小结构体在大结构体内的成员名
    char ch;

    struct list_head *head = &s->Linkhead->list;
    Book *p;
    list_for_each_entry(p, head, list)
    {
        printf("编号：%d\n", p->book_id);
        printf("书名：%s\n", p->book_name);
        printf("作者：%s\n", p->author);
        printf("出版社：%s\n", p->publisher);
        printf("出版年份:%d\n", p->publication_year);
        printf("库存数量:%d\n", p->stock_count);
        printf("=========================================\n");
    }

    while (1)
    {
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;
        printf("按q退出查看\n");
        ch = getchar();
        if (ch == 'q' || ch == 'Q')
        {
            return;
        }
    }
}

void update_bookinfo(BookSystem *s)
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

    system("clear");
    printf("请输入您要更新的书籍编号\n");
    while (1)
    {
        int is_found = 0;
        system("clear");
        printf("1.查找书名更新 2.查找编号更新 3.返回\n");
        scanf("%d", &choice);
        while ((c = getchar()) != '\n' && c != EOF)
            ;
        if (choice == 1)
        {
            printf("请输入你要更新的书名\n");
            if (fgets(target, sizeof(target), stdin) != NULL)
            {
                target[strcspn(target, "\n")] = 0;
            }

            list_for_each_entry(p, head, list)
            {
                if (!strcmp(target, p->book_name))
                {
                    int confirm_choice;
                    is_found = 1;
                    while (1)
                    {
                        system("clear");
                        printf("已查找到%s,您想要修改什么\n", p->book_name);
                        printf("1.书名\n");
                        printf("2.作者\n");
                        printf("3.出版社\n");
                        
                        printf("4.出版年份\n");
                        printf("5.库存数量\n");
                        printf("6.书籍编号\n");
                        printf("7.退出\n");
                        scanf("%d", &confirm_choice);
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        switch (confirm_choice)
                        {
                        case 1:
                        system("clear");
                            printf("请输入新的书名\n");
                            if (fgets(book_name, sizeof(book_name), stdin) != NULL)
                            {
                                book_name[strcspn(book_name, "\n")] = 0;
                            }
                            strcpy(p->book_name, book_name);
                            printf("修改完成,即将返回\n");
                            sleep(1);
                            break;

                        case 2:
                        system("clear");
                            printf("请输入新的作者名\n");
                            scanf("%s", author);
                            strcpy(p->author, author);
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 3:
                        system("clear");
                            printf("请输入新的出版社\n");
                            scanf("%s", publisher);
                            strcpy(p->publisher, publisher);
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 4:
                        system("clear");
                            printf("请输入新的出版年份\n");
                            scanf("%d",&publication_year);
                            p->publication_year=publication_year;
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 5:
                        system("clear");
                            printf("请输入新的库存数量\n");
                            scanf("%d", &stock_count);
                            p->stock_count=stock_count;
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 6:
                        system("clear");
                            printf("请输入新的书籍编号\n");
                            scanf("%d", &book_id);
                            p->book_id=book_id;
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 7:
                            return;

                        default:
                            break;
                        }
                    }
                }
            }
            if (!is_found)
            {
                system("clear");
                printf("未找到相应书籍,即将返回\n");
                sleep(1);
                return;
            }
        }
        else if (choice == 2)
        {
            printf("请输入你要更新的书籍编号\n");
            scanf("%d", &book_id);
            list_for_each_entry(p, head, list)
            {
                if (p->book_id == book_id)
                {
                    int confirm_choice;
                    is_found = 1;
                    while (1)
                    {
                        system("clear");
                        printf("已查找到%s,编号:%d您想要修改什么\n", p->book_name,p->book_id);
                        printf("1.书名\n");
                        printf("2.作者\n");
                        printf("3.出版社\n");
                        printf("4.出版年份\n");
                        printf("4.出版年份\n");
                        printf("5.库存数量\n");
                        printf("6.书籍编号\n");
                        printf("7.退出\n");
                        scanf("%d", &confirm_choice);
                        while ((c = getchar()) != '\n' && c != EOF)
                            ;
                        switch (confirm_choice)
                        {
                        case 1:
                        system("clear");
                            printf("请输入新的书名\n");
                            if (fgets(book_name, sizeof(book_name), stdin) != NULL)
                            {
                                book_name[strcspn(book_name, "\n")] = 0;
                            }
                            strcpy(p->book_name, book_name);
                            printf("修改完成,即将返回\n");
                            sleep(1);
                            break;

                        case 2:
                        system("clear");
                            printf("请输入新的作者名\n");
                            scanf("%s", author);
                            strcpy(p->author, author);
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 3:
                        system("clear");
                            printf("请输入新的出版社\n");
                            scanf("%s", publisher);
                            strcpy(p->publisher, publisher);
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 4:
                        system("clear");
                            printf("请输入新的出版年份\n");
                            scanf("%d",&publication_year);
                            p->publication_year=publication_year;
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 5:
                        system("clear");
                            printf("请输入新的库存数量\n");
                            scanf("%d", &stock_count);
                            p->stock_count=stock_count;
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 6:
                        system("clear");
                            printf("请输入新的书籍编号\n");
                            scanf("%d", &book_id);
                            p->book_id=book_id;
                            printf("修改成功\n");
                            sleep(1);
                            break;
                        case 7:
                            return;

                        default:
                            break;
                        }
                    }
                }
            }
            if (!is_found)
            {
                system("clear");
                printf("未找到相应书籍,即将返回\n");
                sleep(1);
                return;
            }
        }
        else if (choice == 3)
        {
            return;
        }
    }
}

void book_example(BookSystem *s)
{
    Book *nb = newBook("C Programming", "Kernighan", "Prentice Hall", 1988, 5, 1001);
    list_add_tail(&nb->list, &s->Linkhead->list);
    nb = newBook("The C Language", "Ritchie", "Bell Labs", 1978, 8, 1002);
    list_add_tail(&nb->list, &s->Linkhead->list);
    nb = newBook("Data Structures", "Mark Allen", "MIT Press", 2010, 3, 1003);
    list_add_tail(&nb->list, &s->Linkhead->list);
}
void print_book_info(Book *p)
{
        printf("编号：%d\n", p->book_id);
        printf("书名：%s\n", p->book_name);
        printf("作者：%s\n", p->author);
        printf("出版社：%s\n", p->publisher);
        printf("出版年份:%d\n", p->publication_year);
        printf("库存数量:%d\n", p->stock_count);
        printf("=========================================\n");
}