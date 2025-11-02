#include<stdio.h>
#include<stdlib.h>

int *stack;
int size;
int top = -1;

void push(int x)
{
    if(top == size - 1)
    {
        printf("stack overflow\n");
        return;
    }

    stack[++top] = x;
}

void pop()
{
    if(top<0)
    {
        printf("Under flow\n");
        return;
    }

    stack[top--];
}

void peek()
{
    if(top<0)
    {
        printf("empty stack!!\n");
        return;
    }
    printf("%d", stack[top]);
}

void display()
{
    for(int i=top; i>=0; i--)
    {
        printf("%d\n" , stack[i]);
        printf("------\n");
    }
}

int main()
{
    printf("enter the size: ");
    scanf("%d" , &size);
    stack = (int*)malloc(sizeof(int)*size);
    push(10);
    push(20);
    push(30);
    printf("push\n");
    display();
    printf("pop\n");
    pop();
    display();
    return 0;
}