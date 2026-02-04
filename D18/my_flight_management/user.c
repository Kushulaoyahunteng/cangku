#include "user.h"

// 用户注册

UserSystem*initUserSystem()
{

 User*head=newuser("","");
 INIT_LIST_HEAD(&head->list);
UserSystem*us=malloc(sizeof(UserSystem));
if (us == NULL)
    {
        perror("initUser failed! \n");
        free(head);
        return NULL;
    }

us->uhead=head;
us->user_count=0;
return us;

}

User*newuser(const char *username, const char *password)
{
    User*u=malloc(sizeof(User));
    if (u == NULL)
    {
        perror("newFilght failed!\n");
        return NULL;
    }
    strcpy(u->username,username);
    strcpy(u->password,password);
    return u;
}

int user_register(UserSystem *u, const char *username, const char *password)
{   system("clear");
    User*nu=newuser(username,password);
    list_add_tail(&nu->list,&u->uhead->list);
    u->user_count++;
    printf("用户 %s 注册了!! ,即将返回\n", username);
    sleep(1);
    return 1;
}

// 用户登录
int user_login(UserSystem *u, char *username, char *password)
{   
    struct list_head *head = &(u->uhead->list);
    User *p;
    int is_found=0;
    char ch; 
    list_for_each_entry(p, head, list)
    {  
     if((!strcmp(username,p->username))&&(!strcmp(password,p->password)))
     {
        is_found=1;
       printf("用户 %s 登录了!! \n", username);
       sleep(1);
       return 1;
     }
    }

    if (!is_found)
    {
        int temp1,temp2;
       temp1= strcmp(username,p->username);
       temp2= strcmp(password,p->password);

     printf("用户名或密码错误,差值temp1:%d, 差值temp2:%d\n",temp1,temp2);
     sleep(1);
     return 0;
    }
    

    
}

// 用户注销
void delete_user(UserSystem *u, char *username)
{   
    system("clear");
    struct list_head *head = &(u->uhead->list);
    User *p;
    int is_found=0;
    list_for_each_entry(p, head, list)
    {  
     if(!strcmp(username,p->username))
     {  
        system("clear");
        is_found=1;
        int s;
       printf("查找到用户 %s  \n", p->username);       
       printf("删除扣1 返回扣2\n");
       scanf("%d",&s);

       if(s==1);
       {
        list_del(&p->list);
        free(p);
        system("clear");
        
        u->user_count--;    
        printf("删除成功,返回上一级界面\n");
        sleep(1);
       }

       return ;
     }
    }

if (!is_found)
    {   
        system("clear");
        int temp1;
       temp1= strcmp(username,p->username);
       

     printf("未找到该用户,差值temp1:%d\n",temp1);
     sleep(1);
     return ;
    }
    
}

void print_user_information(User*p)
{
    printf("用户名:%s \n", p->username);
    printf("密码:%s \n", p->password);
    printf("-------------------------\n");
}

void displayuserInfo(UserSystem *us)

{

    system("clear");
    
    if (us->user_count == 0)
    {
        printf("无用户信息!\n");
        sleep(2);
        return;
    }

    struct list_head *head = &(us->uhead->list);
    User *p;
    list_for_each_entry(p, head, list)
    {
        print_user_information(p);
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

void admin_update_usrinfo(UserSystem *us)
{
    system("clear");
    printf("请输入要更新的用户名\n");

    char target1[20];
    char target2[20];

    char ch;
    float price;
    int is_found;
    

    struct list_head *head = &(us->uhead->list);
    User *p;
    scanf("%s", target1);
    while ((ch = getchar()) != '\n');

    list_for_each_entry(p, head, list)
    {
        if ((!strcmp(p->username, target1))) // 搜索到用户名
        {
            is_found = 1;
            while (1)
            {
                system("clear");

                printf("找到了用户%s,您想要修改什么\n ", p->username);

                printf("1. 用户名\n");
                printf("2. 密码\n");
                printf("3. 退出\n");
                printf("请选择: ");
                int selected = 0;

                scanf("%d", &selected);

                switch (selected)
                {
                case 1:
                    system("clear");
                    printf("请输入新的用户名\n");
                    scanf("%s", target1);
                    strcpy(p->username, target1);
                    printf("修改成功\n");
                    sleep(1);
                    break;
                case 2:
                    system("clear");
                    printf("请输入新的密码\n");
                    scanf("%s", target2);
                    strcpy(p->password, target2);
                    printf("修改成功\n");
                    sleep(1);
                    break;
                case 3:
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