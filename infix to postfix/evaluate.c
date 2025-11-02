#include<stdio.h>
#include<ctype.h>
#define max 100

int stack[max];

int top =-1;

void push( char x)
{
    stack[++top] = x;
}
int pop()
{
    return stack[top--];
}

int main()
{
    char postfix[max];
    printf("Enter the postfix : ");
    scanf("%s", postfix);

    for(int i=0; postfix[i]!='\0'; i++)
    {
        char ch = postfix[i];


        if(isdigit(ch))
        {
            
            push(ch-'0');
        }
        else if(ch=='+')
        {
            int op1 = pop();
            int op2 = pop();
            push(op2 + op1);
        }
        else if(ch=='*')
        {
            int op1 = pop();
            int op2 = pop();
            push(op2 * op1);
        }
        else if(ch=='/')
        {
            int op1 = pop();
            int op2 = pop();
            push(op2 / op1);
        }
        else if(ch=='-')
        {
            int op1 = pop();
            int op2 = pop();
            push(op2 - op1);
        }

    }

    int ans = pop();

    printf("ans is %d" ,ans);
}