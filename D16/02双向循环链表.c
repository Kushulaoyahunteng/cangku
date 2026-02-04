#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next, *prev;
} Node;

Node *create_new_node(int data)
{
    Node *new = malloc(sizeof(Node));
    if (new == NULL)
    {
        perror("create_new_node failed \n");
        return NULL;
    }

    new->data = data;
    new->next = new;
    new->prev = new;
    return new;
}

int insert_current_node(Node *node, int data)
{
    Node *new = create_new_node(data);

    if (new == NULL)
    {
        printf("insert_current_node failed \n");
        return 0;
    }

    new->next = node->next;
    node->next = new;

    new->next->prev = new;
    new->prev = node;

    return 1;
}

int add_head(Node *head, int data)
{
    // Node *new = create_new_node(data);

    // if (new == NULL)
    // {
    //     printf("add_head failed!\n");
    //     return 0;
    // }

    // new->next = head->next;
    // head->next = new;

    // new->next->prev = new;
    // new->prev = head;

    return insert_current_node(head, data);
}

int add_tail(Node *head, int data)
{
    // Node *new = create_new_node(data);
    // if (new == NULL)
    // {
    //     printf("add_tail failed!\n");
    //     return 0;
    // }

    // new->prev = head->prev;
    // head->prev = new;

    // new->prev->next = new;
    // new->next = head;

    return insert_current_node(head->prev, data);
}

void for_each_list(Node *head)
{
    printf("正序: ");
    Node *p = head->next;
    while (p != head)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");

    printf("倒序: ");
    p = head->prev;
    while (p != head)
    {
        printf("%d ", p->data);
        p = p->prev;
    }
    printf("\n");
}

int main(int argc, char const *argv[])
{
    Node *head = create_new_node(-1);

    if (head == NULL)
    {
        printf("create head failed\n");
        return -1;
    }

    add_tail(head, 7);
    add_tail(head, 8);
    add_tail(head, 9);
    add_tail(head, 10);
    add_head(head, 11);
    add_head(head, 12);
    add_head(head, 13);

    for_each_list(head);

    return 0;
}
