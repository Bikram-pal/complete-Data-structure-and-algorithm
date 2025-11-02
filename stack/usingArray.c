#include<stdio.h>
#define size 100
int stack[size];
int top=-1;
void push(int x)
{
    if(top>=size-1)
    {
        printf("overflow error\n");
        return;
    }
    stack[++top]=x;
}

void pop()
{
    if(top==-1)
    {
        printf("underflow error\n");
        return;
    }
    stack[top--];
}

void peek()
{
    if(top==-1)
    {
        printf("underflow error\n");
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