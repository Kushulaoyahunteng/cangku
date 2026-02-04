    #include <stdio.h>
#include <stdlib.h>

// typedef struct node
// {
//     int data;
//     struct node *next;
//     struct node *prev;
// } Node;

// 双向链表的节点只是比单向链表多了一个前驱指针
typedef struct node
{
    int data;
    struct node *next, *prev;
} Node;

Node *create_new_node(int data)
{
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL)
    {
        perror("create_new_node failed!\n");
        return NULL;
    }

    new_node->data = data;
    new_node->next = NULL;
    new_node->prev = NULL;
    return new_node;
}

// 头插法
int add_head(Node *head, int data)
{

    Node *new = create_new_node(data);

    if (new == NULL)
    {
        printf("add_head failed!\n");
        return 0;
    }

    new->next = head->next;
    head->next = new;

    if (new->next != NULL)
    {
        new->next->prev = new;
    }
    new->prev = head;

    return 1;
}

// 尾插法
int add_tail(Node *head, int data)
{
    Node *new = create_new_node(data);

    if (new == NULL)
    {
        printf("add_tail failed!\n");
        return 0;
    }
    // 遍历找到尾节点
    Node *p = head;

    while (p->next != NULL)
    {
        p = p->next;
    }

    // new->next = p->next;
    p->next = new;
    new->prev = p;
    return 0;
}

// 返回链表中 data 值为 target节点
Node *search_node(Node *head, int target)
{
    Node *p = head->next;

    while (p != NULL)
    {
        if (p->data == target)
        {
            return p;
        }

        p = p->next;
    }

    return NULL;
}

// 传入链表节点current_node, 新建一个节点插入到n的后面
int add_current_node(Node *current_node, int data)
{
    Node *new = create_new_node(data);

    if (new == NULL)
    {
        printf("add_current_node failed!\n");
        return 0;
    }

    new->next = current_node->next;
    current_node->next = new;
    if (new->next != NULL)
    {
        new->next->prev = new;
    }
    new->prev = current_node;

    return 1;
}

// 删除指定节点
int remove_current_node(Node *n)
{
    if (n == NULL)
    {
        printf("删除失败,节点不存在!\n");
        return 0;
    }

    // 固定头结点prev为NULL
    if (n->prev == NULL)
    {
        printf("固定头结点不可删除 \n");
        return 0;
    }

    n->prev->next = n->next;
    // 删除的是尾节点,尾节点next为NULL没有prev
    if (n->next != NULL)
    {
        n->next->prev = n->prev;
    }

    free(n);
    return 1;
}

// 头删
int remove_head(Node *head)
{
    return remove_current_node(head->next);
}

// 尾删
int remove_tail(Node *head)
{
    Node *p = head->next;

    if (p == NULL)
    {
        printf("列表为空!\n");
        return 0;
    }

    while (p->next != NULL)
    {
        p = p->next;
    }

    return remove_current_node(p);
}

void for_each_list(Node *head)
{
    Node *p = head->next;

    // 考虑链表为空的情况, 设rp为p此时 p为NULL,rp也为NULL,倒序循环就会访问 NULL->data 段错误
    Node *rp = head;

    printf("正序: ");

    while (p != NULL)
    {
        if (p->next == NULL)
        {
            rp = p;
        }

        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");

    // 倒序循环
    printf("倒序: ");

    while (rp != head)
    {
        printf("%d ", rp->data);
        rp = rp->prev;
    }

    printf("\n");
}

void destory_list(Node *head)
{
    while (head->next != NULL)
    {
        remove_current_node(head->next);
    }
    free(head);
}

int main(int argc, char const *argv[])
{
    // 带头节点
    Node *head = create_new_node(-1);

    add_tail(head, 7);
    add_tail(head, 8);
    add_tail(head, 9);
    add_tail(head, 10);
    add_tail(head, 11);
    add_tail(head, 12);
    add_tail(head, 13);

    for_each_list(head);

    Node *p = search_node(head, 10);
    printf("prev:%d  next:%d  data:%d\n", p->prev->data, p->next->data, p->data);

    add_current_node(p, 17);

    for_each_list(head);

    p = search_node(head, 13);

    add_current_node(p, 22);

    for_each_list(head);

    add_current_node(head, 40);

    for_each_list(head);

    remove_head(head);

    for_each_list(head);

    p = search_node(head, 17);
    remove_current_node(p);
    for_each_list(head);

    p = search_node(head, 22);
    remove_current_node(p);
    for_each_list(head);

    // remove_tail(head);
    // remove_tail(head);
    // remove_tail(head);
    // remove_tail(head);
    // remove_tail(head);
    // remove_tail(head);
    // remove_tail(head);
    // remove_tail(head);
    for_each_list(head);
    destory_list(head);
    head = NULL;
    return 0;
}
