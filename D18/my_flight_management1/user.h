#ifndef _INC_USER
#define _INC_USER
#include "common.h"

typedef struct
{
    char username[20];
    char password[20];
    struct list_head  list;
} User;

typedef struct
{
    User *uhead;  // 大结构体头结点
    int user_count; // 当日航班数量
} UserSystem;
// 用户注册
int user_register(UserSystem *u, const char *username, const char *password);

// 登录注册
int user_login(UserSystem *u, char *username, char *password);

// 用户注销
int user_logout(User *users, const char *username);

UserSystem*initUserSystem();

User*newuser(const char *username, const char *password);

void print_user_information(User*p);

void displayuserInfo(UserSystem *us);

void delete_user(UserSystem *u, char *username);

void admin_update_usrinfo(UserSystem *us);



#endif