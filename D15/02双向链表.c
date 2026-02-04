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

void for_each_list(Node *head)
{
    Node *p = head->next;

    Node *rp = p;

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
}

int main(int argc, char const *argv[])
{
    // 带头节点
    Node *head = create_new_node(-1);

    add_head(head, 7);
    add_head(head, 8);
    add_head(head, 9);
    add_head(head, 10);

    for_each_list(head);

    return 0;
}
