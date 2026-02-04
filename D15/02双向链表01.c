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

Node*search_node(Node *head, int target)
{   
    if (head->next==NULL)
    {   
        printf("the list is empty!\n");
        return NULL;
    }
    
    Node *p = head->next;
    while(p!=NULL)
    {
    if (p->data==target)
       return p;
       else p=p->next;

    if (p->next==NULL&&p->data!=target)
    {
        printf("not found!\n");
        return NULL;
    }
    
    }
}
int add_current_node(Node *n, int target,int data)
{
   Node*p=search_node(n,target);
   if (p==NULL)
   {
       printf("add_current_node failed!\n");
       return 0;
   }
  Node *new = create_new_node(data);

    if (new == NULL)
    {
        printf("add_head failed!\n");
        return 0;
    }

    new->next = p->next;
    p->next = new;

    if (new->next != NULL)
    {
        new->next->prev = new;
    }

    new->prev = p;

    return 1;
}
int delete_current_node(Node *n, int target)
{
    Node*p=search_node(n,target) ;
    if (p==NULL)
    {
        printf("fail to find the target!\n");
        return 0;
    }
    Node*temp=p;
    p->prev->next=p->next;
    if (p->prev->next!=NULL)
    {
        p->prev->next->prev=p->prev;
    }
    free(temp);
    return 1;
    
}
void for_each_list(Node *head)
{
    Node *p = head->next;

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

int main(int argc, char const *argv[])
{
    // 带头节点
    Node *head = create_new_node(-1);

    add_head(head, 7);
    add_head(head, 8);
    add_head(head, 9);
    add_head(head, 10);
    add_head(head, 11);
    add_head(head, 12);
    add_head(head, 13);
    Node*p=search_node(head, 9);
    
    printf("prev %dp %d next%d\n", p->prev->data,p->data,p->next->data);
    add_current_node(head, 9,100);
    delete_current_node(head, 100);
    for_each_list(head);

    return 0;
}
//int add_current_node(Node *n, int data)