#include "flight.h"

Flight *newFilght(char *flight_number,
                  char *destination,
                  char *departure_city,
                  float price,
                  int total_seats,
                  DateTime departure_time)
{
    Flight *f = malloc(sizeof(Flight));
    if (f == NULL)
    {
        perror("newFilght failed!\n");
        return NULL;
    }

    strcpy(f->flight_number, flight_number);
    strcpy(f->destination, destination);
    strcpy(f->departure_city, departure_city);
    f->departure_time = departure_time;
    f->price = price;
    f->total_seats = total_seats;
    f->remaining_seats = total_seats;
    f->flight_status = 0;
    return f;
}

FlightSystem *initFilghtSystem()
{
    DateTime time = {};
    Flight *head = newFilght("", "", "", 0, 0, time);
    INIT_LIST_HEAD(&head->list);

    FlightSystem *s = malloc(sizeof(FlightSystem));
    if (s == NULL)
    {
        perror("initFilght failed! \n");
        free(head);
        return NULL;
    }

    s->flights = head;
    s->flight_count = 0;
    return s;
}

void admin_upload_newflight(FlightSystem *s)
{
    system("clear");

    char flight_number[20];
    char destination[20];
    char departure_city[20];
    char ch;
    float price;
    int total_seats, year, month, day, hour, min;
    DateTime departure_time;

    printf("添加航班:请输入航班的航班号,目的地,始发地,票价,座位数,每输入一个成员按下回车\n");
    scanf("%s%s%s%f%d", flight_number, destination, departure_city, &price, &total_seats);

    printf("添加航班:请输入航班的出发时间年,月,日,时,分每输入一个成员按下回车\n");
    scanf("%d%d%d%d%d", &year, &month, &day, &hour, &min);

    DateTime date = {
        .year = year,
        .month = month,
        .day = day,
        .hour = hour,
        .minute = min};

    Flight *newf = newFilght(flight_number, destination, departure_city, price, total_seats, date);
    list_add_tail(&newf->list, &(s->flights->list));
    s->flight_count++;

    printf("添加成功,返回上一级\n");
    sleep(1);
    return;
}

void admin_delete_flight(FlightSystem *s)
{
    system("clear");

    char target[20], ch;
    int is_found = 0;

    struct list_head *head = &(s->flights->list);
    Flight *p;

    printf("请你输入要删除的航班号:\n");
    scanf("%s", target);
    while ((ch = getchar()) != '\n')
        ;

    list_for_each_entry(p, head, list)
    {
        if ((!strcmp(p->flight_number, target)))
        {
            is_found = 1;
            list_del(&p->list);
            free(p);
            s->flight_count--;
            system("clear");
            printf("已成功删除,即将返回上层菜单\n");
            sleep(1);
            return;
        }
    }

    if (!is_found)
    {
        system("clear");
        printf("未搜索到你所输入的航班,即将返回上一层\n");
        sleep(1);
        system("clear");
    }
    return;
}

void admin_update_flight(FlightSystem *s)
{
    system("clear");
    printf("请输入要更新的航班号\n");

    char target[20];
    int is_found;

    char flight_number[20];
    char destination[20];
    char departure_city[20];
    char ch;
    float price;
    int total_seats, year, month, day, hour, min;
    DateTime departure_time;

    struct list_head *head = &(s->flights->list);
    Flight *p;
    scanf("%s", target);
    while ((ch = getchar()) != '\n')
        ;

    list_for_each_entry(p, head, list)
    {
        if ((!strcmp(p->flight_number, target))) // 搜索到航班号
        {
            is_found = 1;
            while (1)
            {
                system("clear");

                printf("找到了航班%s,您想要修改什么\n ", p->flight_number);

                printf("1. 目的地\n");
                printf("2. 始发地\n");
                printf("3. 票价\n");
                printf("4. 起飞时间\n");
                printf("5. 退出\n");
                printf("请选择: ");
                int selected = 0;

                scanf("%d", &selected);

                switch (selected)
                {
                case 1:
                    system("clear");
                    printf("请输入新的目的地\n");
                    scanf("%s", destination);
                    strcpy(p->destination, destination);
                    printf("修改成功\n");
                    sleep(1);
                    break;
                case 2:
                    system("clear");
                    printf("请输入新的始发地\n");
                    scanf("%s", departure_city);
                    strcpy(p->departure_city, departure_city);
                    printf("修改成功\n");
                    sleep(1);
                    break;
                case 3:
                    system("clear");
                    printf("请输入票价\n");
                    scanf("%f", &price);
                    p->price = price;
                    printf("修改成功\n");
                    sleep(1);
                    break;
                case 4:
                    system("clear");
                    printf("请输入新的起飞时间 年月日分\n");
                    scanf("%d%d%d%d", &year, &month, &day, &min);
                    DateTime date = {
                        .year = year,
                        .month = month,
                        .day = day,
                        .hour = hour,
                        .minute = min};

                    p->departure_time = date;
                    printf("修改成功\n");
                    sleep(1);
                    break;
                case 5:
                    return;
                    break;
                default:
                    break;
                }
            }
        }
    }

    if (!is_found)
    {
        system("clear");
        printf("未搜索到该航班\n");
        sleep(1);
        return;
    }
}

//----------------------------------------------------//
// 以下是usr menu 所用到的flight函数

void search_for_flight(FlightSystem *s, int choice)
{

    system("clear");
    char target[20];
    float price;
    int is_found = 0, day, hour, min, month;

    struct list_head *head = &(s->flights->list);
    Flight *p;

    switch (choice)
    {
    case 1:
        printf("请您输入要查询的航班号: ");
        scanf("%s", target);
        list_for_each_entry(p, head, list)
        {
            if (!strcmp(p->flight_number, target))
            {
                print_flight_information(p);
                is_found = 1;
            }
        }
        break;

    case 2:
        printf("请您输入要查询的出发地: ");
        scanf("%s", target);
        list_for_each_entry(p, head, list)
        {
            if (!strcmp(p->departure_city, target))
            {
                print_flight_information(p);
                is_found = 1;
            }
        }
        break;

    case 3:
        printf("请您输入要查询的目的地: ");
        scanf("%s", target);
        list_for_each_entry(p, head, list)
        {
            if (!strcmp(p->destination, target))
            {
                print_flight_information(p);
                is_found = 1;
            }
        }
        break;

    case 4:
        printf("请您输入要查询的出发时间:月_日_时_分(输入三个数字 24小时制) ");
        scanf("%d%d%d%d", &month, &day, &hour, &min);
        list_for_each_entry(p, head, list)
        {
            if (p->departure_time.month >= month)
            {
                if (p->departure_time.day >= day)
                {
                    if (p->departure_time.hour >= hour)
                    {
                        if (p->departure_time.minute >= min)
                        {
                            print_flight_information(p);
                            is_found = 1;
                        }
                    }
                }
            }
        }
        break;

    case 5:
        printf("请您输入要查询的价格区间,最低价: ");
        scanf("%f", &price);
        list_for_each_entry(p, head, list)
        {
            if (p->price >= price)
            {
                print_flight_information(p);
                is_found = 1;
            }
        }
        break;

    case 6:
        return;
        break;
    default:
        break;
    }

    if (!is_found)
    {
        printf("未检索到相关航班\n");
    }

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

// 打印航班信息函数
void print_flight_information(Flight *p)
{
    printf("航班号 %s \n", p->flight_number);
    printf("价格:%.1f \n", p->price);
    printf("出发地 %s -> 目的地 %s \n", p->departure_city, p->destination);
    printf("出发时间: %d年%d月%d时%d分 \n", p->departure_time.year, p->departure_time.month, p->departure_time.day, p->departure_time.minute);
    printf("空余座位数:%d \n", p->remaining_seats);
    printf("-------------------------\n");
}

//----------------------------------------------------//

void displayFlightInfo(FlightSystem *s)
{

    system("clear");

    if (s->flight_count == 0)
    {
        printf("今日暂无航班信息!\n");
        sleep(2);
        return;
    }

    struct list_head *head = &(s->flights->list);
    Flight *p;
    list_for_each_entry(p, head, list)
    {
        print_flight_information(p);
    }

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

void moco_data(FlightSystem *s)
{
    DateTime date = {
        .year = 2026,
        .month = 2,
        .day = 10,
        .hour = 9,
        .minute = 45};

    Flight *f = newFilght("NH3601", "北京", "广州", 450, 300, date);

    list_add_tail(&f->list, &(s->flights->list));

    s->flight_count++;

    date.hour = 10;

    f = newFilght("NH3602", "上海", "广州", 450, 300, date);

    list_add_tail(&f->list, &(s->flights->list));
    s->flight_count++;

    date.hour = 11;

    f = newFilght("NH3603", "呼和浩特", "广州", 450, 300, date);

    list_add_tail(&f->list, &(s->flights->list));

    s->flight_count++;

    date.hour = 12;

    f = newFilght("NH3607", "乌鲁木齐", "广州", 450, 300, date);

    list_add_tail(&f->list, &(s->flights->list));
    s->flight_count++;
}