#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} Node;

// 创建一个新节点
Node *create_new_node(int val)
{
    Node *n = malloc(sizeof(Node));

    if (n == NULL)
    {
        perror("create new node failed ! \n");
        return NULL;
    }

    n->data = val;
    n->next = NULL;

    return n;
}

// 用一个全局指针指向链表表头
Node *head = NULL;

// 判断链表是否为空
int is_empty(Node *head)
{
    if (head == NULL)
    {
        return 1;
    }

    return 0;
}

int add_head(int data)
{
    Node *new_node = create_new_node(data);

    new_node->next = head;
    head = new_node;
    return 1;
}

int add_tail(int data)
{
    // 整个链表为空尾插就是头插
    if (head == NULL)
    {
        return add_head(data);
    }

    Node *new_node = create_new_node(data);
    Node *p = head;

    while (p->next != NULL)
    {
        p = p->next;
    }

    p->next = new_node;

    return new_node->data;
}

int remove_head()
{
    if (is_empty(head))
    {
        printf("链表为空!\n");
        return 0;
    }

    Node *temp = head;
    head = head->next; // 更新头指针
    free(temp);
    return 1;
}

int remove_tail()
{
    if (is_empty(head))
    {
        printf("链表为空!\n");
        return 0;
    }
    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return 1;
    }

    Node *p = head;
    while (p->next->next != NULL)
    {
        p = p->next;
    }

    // free(p->next);
    // p->next = NULL;
    Node *temp = p->next;
    p->next = NULL;
    free(temp);
    return 1;
}

void destory_link_list()
{
    while (is_empty(head) == 0)
    {
        remove_head();
    }
}

void for_each_link_list()
{
    Node *p = head;
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

int main(int argc, char const *argv[])
{

    add_head(1);
    add_head(2);
    add_head(3);
    add_head(4);
    add_head(5);

    add_tail(1);
    add_tail(2);
    add_tail(3);
    add_tail(4);
    add_tail(5);

    for_each_link_list();

    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();
    // remove_head();

    remove_tail();
    remove_tail();
    remove_tail();
    remove_tail();
    remove_tail();
    remove_tail();
    remove_tail();
    remove_tail();
    remove_tail();
    remove_tail();

    remove_tail();

    add_tail(1);
    add_tail(2);

    destory_link_list();

    printf("%p \n", head);

    for_each_link_list();

    return 0;
}
