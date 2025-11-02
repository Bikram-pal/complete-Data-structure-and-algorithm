#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;
}node;

node*top = NULL;

void push(int x)
{
    node * nw = (node*)malloc(sizeof(node));
    nw->data = x;
    nw->next = NULL;
    if(top ==NULL)
    {
        top = nw;
        return;
    }
    nw->next = top;
    top=nw;
}

void pop()
{
    if(top==NULL)
    {
        printf("Stack underflow");
        return;
    }
    node * temp = top;
    top = top->next;
    free(temp);
    return;
}

void peek()
{
    if(top==NULL)
    {
        printf("Stack empty");
        return;
    }
    printf("%d" ,top->data);
    return;
}

