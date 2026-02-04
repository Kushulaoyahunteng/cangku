#ifndef _INC_USR
#define _INC_USR
#include "common.h"
#include "book.h"

typedef struct date
{
    int year;
    int month;
    int day;
}Date;

typedef struct usr
{
    char usr_name[20];  // 用户名
    char borbook[30];    // 借阅的书名
    Date date;//借阅日期
    int flag;//0为未还,1为已还
} Usr;
// 
typedef struct
{
    Usr *Linkhead;  // 大结构体头结点
    int borrow_count; //借阅总数
}UsrSystem;



void search_for_book(BookSystem*s);
void borrow_book(BookSystem*s);
void return_book(BookSystem*s);
void check_for_borrow_book(BookSystem*s);

#endif