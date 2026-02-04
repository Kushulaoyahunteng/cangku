#ifndef _INC_BOOK
#define _INC_BOOK
#include "common.h"

typedef struct book
{
    char book_name[20];  // 书名
    char author[30];    // 作者
    char publisher[30]; // 出版社
    int publication_year;     // 出版年份
    int stock_count;         // 库存总量
    int book_id;           
    struct list_head list;   // 链表关系指针
} Book;
// 
typedef struct
{
    Book *Linkhead;  // 大结构体头结点
    int book_count; // 书本种数
}BookSystem;

Book*newBook(char*book_name,char*author,char*publisher,int publication_year,int stock_count,int book_id);

BookSystem*InitSystem();

void add_newbook(BookSystem*s);

void check_bookinfo(BookSystem*s);

void book_example(BookSystem*s);

void delete_bookinfo(BookSystem *s);

void update_bookinfo(BookSystem *s);

void print_book_info(Book *p);

#endif
