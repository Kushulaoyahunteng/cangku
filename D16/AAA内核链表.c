#include <stdio.h>
#include <stdlib.h>
#include "kernel_list.h"
// 传统链表：数据包含链接 → 每种数据都要自己处理链接

// 内核链表：链接独立于数据 → 链接逻辑写一次，所有数据都能用
typedef struct snode
{
    int data;
    struct list_head list;//用个结构体把指针打包
}Student_Node;

typedef struct tnode
{
    char name;
    struct  list_head list;
}Teacher_Node;

Student_Node* create_new_student(int data)
{
    Student_Node*new= malloc(sizeof(Student_Node));
    
    // if (new==NULL){
    //     perror("fail to creat");
    // }

    new->data=data;

    INIT_LIST_HEAD(&new->list);//通过这个函数把结构体内指针补完
    return new;
    
}

Teacher_Node* create_new_teacher(char*name)
{
    Teacher_Node*new= malloc(sizeof(Student_Node));
    
    // if (new==NULL){
    //     perror("fail to creat");
    // }

    new->name=name;

    INIT_LIST_HEAD(&new->list);//通过这个函数把结构体内指针补完
    return new;
    
}

int main(){
  Student_Node * shead=create_new_student(-1);
  Teacher_Node * thead= create_new_teacher("");
  Student_Node * s= create_new_student(1);
  list_add(&s->list,&shead->list);
  s= create_new_student(2);
  list_add(&s->list,&shead->list);
  s= create_new_student(3);
  list_add(&s->list,&shead->list);
  s= create_new_student(4);
  list_add(&s->list,&shead->list);
  s= create_new_student(5);
  list_add(&s->list,&shead->list);

  struct list_head* pos;
  list_for_each(pos,&shead->list){

    //为了拿到pos结构体代表的大结构体的数据,我们把它转成大结构体
    //list_entry(待转换的小结构体地址,转换后的大结构体名,这个小结构体在大结构体定义里的结构体成员名)
    //list_entry list会返回一个大结构体的指针

    Student_Node* sn=list_entry(pos,Student_Node,list);
    printf("%d ", sn->data);
  }
  printf("\n");
  return 0;
 
  
   
   


}