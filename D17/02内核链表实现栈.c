#include <stdio.h>
#include <stdlib.h>
#include "kernel_list.h"

typedef struct
{
    int data;
    struct list_head list;
} Node;

typedef struct
{
    Node *top; // 栈顶
    int size;  // 栈的大小
} LinkedListStack;

LinkedListStack *newLinkedListStack()
{
    LinkedListStack *s = malloc(sizeof(LinkedListStack));
    if (s == NULL)
    {
        perror("newLinkedListStack failed!\n");
        return NULL;
    }

    s->size = 0;
    s->top = malloc(sizeof(Node));
    if (s->top == NULL)
    {
        perror("create s->top failed!\n");
        free(s);
        return NULL;
    }

    INIT_LIST_HEAD(&(s->top->list));

    return s;
}

int isEmpty(LinkedListStack *s)
{
    return s->size == 0;
}

int push(LinkedListStack *s, int data)
{
    Node *n = malloc(sizeof(Node));
    if (n == NULL)
    {
        perror("push failed!\n");
        return -1;
    }

    n->data = data;
    list_add(&n->list, &(s->top->list));
    s->size++;

    return data;
}

int peek(LinkedListStack *s)
{

    if (isEmpty(s))
    {
        printf("栈为空!\n");
        return -1;
    }

    // 小结构体转大结构体
    Node *n = list_entry(s->top->list.next, Node, list);

    return n->data;
}

int pop(LinkedListStack *s)
{
    if (isEmpty(s))
    {
        printf("栈为空!\n");
        return -1;
    }

    int res = peek(s);
    struct list_head *smallN = s->top->list.next;
    list_del(smallN);

    Node *bigN = list_entry(smallN, Node, list);
    free(bigN);
    s->size--;
    return res;
}

void delLinkedListStack(LinkedListStack *s)
{
    while (!isEmpty(s))
    {
        pop(s);
    }
    free(s->top);
    free(s);
}

int main(int argc, char const *argv[])
{
    LinkedListStack *s = newLinkedListStack();
    push(s, 10);
    push(s, 9);
    push(s, 8);

    push(s, 7);

    
    printf("%d \n", pop(s));

    delLinkedListStack(s);
    // printf("%d \n", pop(s));
    // printf("%d \n", pop(s));
    // printf("%d \n", pop(s));

    return 0;
}
