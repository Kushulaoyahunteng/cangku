#include <stdio.h>
#include <stdlib.h>
typedef struct node                    //定义链表节点结构体
{
    int val;
    struct node *next;                //指向节点结构体的指针next
} Node;
                                      //(每个节点里存着该节点的值和下一个节点的地址)

typedef struct                        //链表结构体,存储链表大小以及投机点坐标
{
    int size;
    Node *head;
} LinkList;
// 链表有两种 常见形式 带头节点(固定头结点) 不带头节点
// 所谓的头结点创建一个不存放有效数据的节点永远作为当前链表头，目的仅仅用来方便操作

// 创建一个新节点
Node *create_new_node(int val)         //返回值为一个指向节点的指针
{
    Node *n = malloc(sizeof(Node));   //malloc函数申请一块内存空间，大小为sizeof(Node)字节，并返回指向这块内存的指针

    if (n == NULL)                   //如果申请失败，返回NULL. malloc很容易失败的,如果不返回空指针就有野指针了
    {                                //内存空间不足,申请空间过大,内存碎片化无连续的足够大内存等
        perror("create new node failed ! \n");
        return NULL;
    }

    n->val = val;
    n->next = NULL;//成功开辟给指针赋值并给下个节点的指针空指针

    return n;
}

// 初始化链表,创建一个带头节点的空链表
LinkList *initial_link_list()
//LinkList *它表示这个函数执行完毕后，返回指向链表的指针。
//
{
    Node *head = create_new_node(-1); // 带头节点头结点的val是多少不重要
    if (head == NULL)
    {
        return NULL;
    }

    // 创建链表结构体
    LinkList *list = malloc(sizeof(LinkList));
    if (list == NULL)
    {
        perror("create LinkList failed!\n");
        free(head);
        return NULL;
    }

    list->size = 0;
    list->head = head;

    return list;
}

// 链表的头插法
int add_head(LinkList *list, int val)
{
    Node *new_node = create_new_node(val);

    if (new_node == NULL)
    {
        perror("add_head failed \n");
        return 0;
    }
    // 推荐自己画图
    // 新节点的next指向头结点的next
    new_node->next = list->head->next;

    // 让头结点next指向new
    list->head->next = new_node;

    return 1;
}
int is_empty(LinkList *list)
{
    if (list->head->next == NULL)
    {
        return 1;
    }
    return 0;
}

// 头删
int remove_head(LinkList *list)
{
    if (is_empty(list))
    {
        printf("链表已经为空!\n");
        return 0;
    }

    Node *c_node = list->head->next;//头下一个坐标
    list->head->next = c_node->next;
    // 节点被删除后一定要释放这段内存
    free(c_node);
    // c_node = NULL;

    return 1;
}//先保存指针，再断开链接，最后释放内存。

int remove_tail(LinkList *list)
{
    if (is_empty(list))
    {
        printf("链表已经为空!\n");
        return 0;
    }

    Node *p = list->head;//头下一个坐标
    while(p->next->next){
        p= p->next;
    }
    

    Node *c_node = p->next;//头下一个坐标
    p->next= NULL;

    // 节点被删除后一定要释放这段内存
    free(c_node);
    // c_node = NULL;

  
    return 1;
}//先保存指针，再断开链接，最后释放内存。

void for_each_link_list(LinkList *list)
{
    Node *p = list->head->next;

    while (p) // p != NULL
    {
        printf("%d ", p->val);
        p = p->next; // 更新节点让节点变成下一个节点
    }
    printf("\n");
}

int main(int argc, char const *argv[])
{
    LinkList *list = initial_link_list();

    if (list == NULL)
    {
        return -1;
    }

    add_head(list, 7);
    add_head(list, 8);
    add_head(list, 9);
    add_head(list, 10);
    add_head(list, 11);
    add_head(list, 12);
    
   remove_tail(list);

    for_each_link_list(list);

    return 0;
}
