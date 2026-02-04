#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
}Node;

Node *head = NULL;
Node* creat_new_node(int data)
{
    Node*n= malloc(sizeof(Node));

    if (n==NULL)
    {
        perror("create new node failed ! \n");
        return NULL;
    }
    
    n->data=data;
    n->next=NULL;
    n->prev=NULL;
    return n;
}
Node* add_head(Node*head, int data)
{
    Node *new = creat_new_node(data);
    if (new== NULL){
        printf("fail");
        return 0;
    }
     if(head!= NULL)
     {
    head->prev = new;
    new->next = head;}
    
    return new;//函数内修改全局变量得加地址必须要二级指针,故用返回值法
}

Node* add_tail(Node* head, int data)
{
    Node *new = creat_new_node(data);
    if (new == NULL)
    {
        return head;
    }

    if (head == NULL)
    {
        return new;
    }

    
    Node *p = head;

    while (p->next != NULL)
    {
        p = p->next;
    }

    p->next = new;
    new->prev = p;
    

    return new;
}
void for_each_link_list()
{
    Node *p = head;
    Node * tail;
    //正序
    while (p != NULL)
    {   
        if(p->next==NULL)
        {
            tail=p;
        }
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");

    //倒序
    while (tail != NULL)
    {
        printf("%d ", tail->data);
        tail = tail->prev;
    }
    printf("\n");
}
int main(int argc, char const *argv[])
{

    head= add_head(head,1);
    head= add_head(head,2);
    head= add_head(head,3);
    head= add_head(head,4);
    head= add_head(head,5);

    

    for_each_link_list(head);
    return 0;
}