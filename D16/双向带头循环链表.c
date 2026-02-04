#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
   int data ;
   struct node *next;
   struct node *prev;
}Node;

Node * creat_new_node(int data)
{
    Node * new= malloc(sizeof(Node));
    if (new== NULL)
    {
      perror("fail to creat");
      return NULL;
    }
    
    new->data = data;  
    new->next = new;
    new->prev=new;
    
    return new;
}

int add_head(Node*head,int data)
{   
   Node*new= creat_new_node(data);
    if(new==NULL)
    {
        perror("fail to add");
        return -1;
    }

   if (head->next==head&&head->prev==head){

    new->next=head;
    
   }else{
    new->next=head->next;
    
   }
    head->next=new;
    new->prev=head;
    new->next->prev=new;

    return 1;
}

int add_tail(Node*head,int data)
{   
   Node*new= creat_new_node(data);
   Node*p=head;
    if(new==NULL)
    {
        perror("fail to add");
        return -1;
    }

   if (head->next==head&&head->prev==head){

    new->next=head;
    head->next=new;
    new->prev=head;
    new->next->prev=new;
    
   }else{
    while(p->next!=head)
    {
        p=p->next;
    }
     new->next=head;
     p->next=new;
     new->prev=p;
     new->next->prev=new;
  }
    

    return 1;
}

int insert_current_node(Node*head, int target,int val)
{
    /*if (head->next==head&&head->prev==head)
    {
        printf("The list is empty");
        return -1;
    }

    Node*p=head->next;

    while(p!=head) {
    if (target==p->data)
    {
       Node*new=creat_new_node(val);
       new->next=p->next;
       p->next=new;
       new->prev=p;
       new->next->prev=new;
       break;
    }
    
    p=p->next;
  } 
  if (p==head)
  {
    printf("fail to find the target\n");
  }*/
  

  return 1;
}

int delete_current_node(Node *node, int data)//未完成   
{   
    if(node->next==node)
    {
        printf("The list is empty\n");
        return -1;
    }
    Node *temp= node;
    node->prev->next;

    return 1;
}
int remove_head(Node*head)//未完成
{
    if (head->next==head)
    {
        printf("The list is empty");
        return -1;
    }
    
    Node*p =head->next;
    head->next=p->next;
    head->next->prev=head;
    free(p);
}
void for_each_node(Node*head){
  Node*p=head;
  Node*tail;

  while(p->next!=head) {
    
    printf("%d ", p->next->data);
    p=p->next;
  } 
   printf("\n");

  printf("倒序：");
   if(p!=head)
   { 
   tail= p;
  

   while (tail!=head)
   {
     printf("%d ", tail->data);
     tail= tail->prev;
   } 
  printf("\n");
  } 

  
}

int main(){
    Node*head=creat_new_node(-1);
    add_head(head,1);
    add_head(head,2);
    add_head(head,3);
    add_head(head,4);
    add_head(head,5);
    add_tail(head, 100);
    insert_current_node(head, 4,87);
    for_each_node(head);
    return 0;
}