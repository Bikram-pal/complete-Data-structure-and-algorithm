#include<stdio.h>
#include<ctype.h>

#define max 100

char stack[max];
int top =-1;

void push(char x)
{
    stack[++top]=x;
}

char pop()
{
    return stack[top--];
}

int precedence(char x)
{
    if(x=='*' || x=='/')
    return 2;
    if(x=='+' || x=='-')
    return 1;

    return 0;
}

int main()
{
    char infix[max];
    char postfix[max];

    char ch;
    int k=0;

    printf("enter a infix expression: ");
    scanf("%s",infix);

    for(int i=0; infix[i]!='\0'; i++)
    {
        ch = infix[i];
        if(isalnum(ch))
        postfix[k++]= ch;

        else if(ch=='(')
        {
            push(ch);
        }

        else if(ch ==')')
        {
            while(top!=-1&& stack[top]!='(')
            {
                postfix[k++]=pop();
            }
            pop();
        }

        else
        {
            while(top!=-1&&precedence(ch)<=precedence(stack[top]))
            {
                postfix[k++] = pop();
            }
            push(ch);
        }
    }

    while(top!=-1)
    {
        postfix[k++]= pop();
    }

    postfix[k] = '\0';

    printf("postfix expression : %s\n", postfix);
    return 0;
}