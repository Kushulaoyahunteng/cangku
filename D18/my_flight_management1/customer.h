#ifndef _INC_CUSTOMER
#define _INC_CUSTOMER
#include "common.h"

typedef struct 
{
   char usr_ac_nanme[20];
   char usr_password[20];//用户名
}usrAccount;

typedef struct customer
{
    char flight_number[20]; // 预定的航班号
    char name[20];          // 乘客姓名
    int seat_num;           // 座位号
    usrAccount account;

    struct list_head list; // 链表关系指针
} Customer;

// 管理乘客的结构体
typedef struct
{
    Customer *customers; // 大结构体头结点
    int customer_count;  //  已预定的乘客的数量
} CustomerSystem;

CustomerSystem *initCustomerSystem();

Customer *newCustomer(char *flight_number, char *name, int seat_num);
#endif