#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
  int data;
  struct node* next ;
}Node;

Node* creat_new_node(int data)
{
    Node * new= malloc(sizeof(Node));
    if (new== NULL)
    {
      perror("fail to creat");
      return NULL;
    }
    
    new->data = data;  
    new->next = new;
    
    return new;
                                                                                                  
}

//头插法
int add_head(Node* head,int data)
{
  Node* new= creat_new_node(data);
  if(new==NULL)
  {
    printf("fail to add");
    return -1;
  }
  
  if(head->next==head)
  {
    head->next=new;
    new->next=head;
  }else{
  new->next=head->next;
  head->next=new;}

return 0;

}

int add_tail(Node* head,int data)
{
  Node* new= creat_new_node(data);
  Node* p  = head;
  if(new==NULL)
  {
    printf("fail to add");
    return -1;
  }
  
  if(head->next==head)
  {
    head->next=new;
    new->next=head;
  }else
  {
    while(p->next!=head){
      p=p->next;
      }
      new->next=p->next;
      p->next=new;
  }

return 0;

}

int delete_head(Node* head)
{  
  
  if (head->next==head)
  {
    printf("The list is empty!");
    return -1;
  }

  Node* temp=head->next;
  head->next=temp->next;
  free(temp);

  return 0;

}
int delete_tail(Node* head)
{  
  
  if (head->next==head)
  {
    printf("The list is empty!");
    return -1;
  }
  Node*p = head;

  while(p->next->next!= head)
{
  p=p->next;
}
Node* temp=p->next;
  p->next=temp->next;
  free(temp);
  return 0;
  
}


void for_each_node(Node*head)
{
  Node*p= head;
  while(p->next !=head){
    p=p->next;
    printf("%d ", p->data);
  }
  printf("\n");
}

void destroy_list(Node*head){
  if(head==NULL){
    printf("The list is empty!\n");
  }
  
  while (head->next!=head)
  {
    delete_head(head);
  }
  free(head);
  
}

int main(){
   Node* head= creat_new_node(-1);
  add_head(head,2);
  add_head(head,2);
  add_head(head,3);
  add_head(head,4);
  add_head(head,5);
  add_head(head,6);
  add_tail(head,99);
  add_tail(head,100);
  delete_head(head);
  delete_tail(head);
  destroy_list(head);
 for_each_node(head);
 
  
  return 0;


}