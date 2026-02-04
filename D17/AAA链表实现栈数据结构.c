#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
int data;
struct node *next;
}Node;

typedef struct stack
{
    int size;
    struct node *top;
}LinkedListStack;

//创建栈结构体链表
LinkedListStack*New_Stack()
{
   LinkedListStack*newS=malloc(sizeof(Node));
   if (newS==NULL)
   {
    perror("new stack malloc failed\n");
    return NULL;
   } 
//栈结构体里有size 有top
newS->size=0;
newS->top=NULL;
}


int is_empty(LinkedListStack*stack)
{   
    return stack->size==0;
}

int push (LinkedListStack*s,int data)
{
    // if(is_empty(s))
    // {
    //     printf()
    // }

    Node*new=malloc(sizeof(Node));
    if(new==NULL)
    {
        perror("new node malloc failed\n");
        return -1;
    }

    new->data=data;
    new->next=s->top;
    s->top=new;
    s->size++;

    return 1;
} 

int pop(LinkedListStack*s)
{
    if(is_empty(s))
    {
        printf("The list is empty!");
        return -1;
    }

  int temp= s->top->data;
  Node*n=s->top;
  s->top=n->next;
  free(n);
  s->size--;

  return temp;


}

void delLinkedlistStack(LinkedListStack*s)
{
    while(s->top!=NULL)
    {
        pop(s);
    }

    free (s);
}

int peek(LinkedListStack*s)
{   if(is_empty(s))
    {
        printf("栈是空的\n");
        return -1;
    }
    return s->top->data;
}
/**
 * 主函数：演示链表栈的基本操作
 */
int main(){
    // 创建一个新的链表栈
    LinkedListStack*s=New_Stack();
    // 向栈中依次压入元素 0, 1, 2, 3
    push(s,0);
    push(s,1);
    push(s,2);
    push(s,3);

    // 从栈顶开始遍历并打印栈中所有元素
    Node*p=s->top;
    while(p!=NULL)
    {
        printf("%d ", p->data);
        p=p->next;
    }

    printf("\n");
   
    // 以下是出栈操作的注释代码，用于演示出栈功能
    // pop(s);
    // printf("出栈:%d \n");
    // pop(s);
    // printf("出栈:%d \n");
    // pop(s);
    // printf("出栈:%d \n");
    // pop(s);
    // printf("出栈:%d \n");
    // pop(s);

    // 查看栈顶元素，但不移除
    printf("当前栈顶元素为:%d \n",peek(s));
    

    // 再次遍历并打印栈中所有元素，验证peek操作后栈的状态
   p=s->top;
    while(p!=NULL)
    {
        printf("%d ", p->data);
        p=p->next;
    }
    printf("\n");
    return 0;
    

}
