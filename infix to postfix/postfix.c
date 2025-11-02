#include <stdio.h>
#include <ctype.h>

#define max 100

char stack[max];
int top = -1;

void push(char x)
{
    stack[++top] = x;
}

char pop()
{
    return stack[top--];
}

int precedence(char x)
{
    if (x == '-' || x == '+')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    return 0;
}

int main()
{
    char infix[max], postfix[max];
    int k = 0;

    char ch;

    printf(" Enter infix expression (like (A+B)*C): ");
    scanf("%s", infix);

    for (int i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];
        if (isalnum(ch))
            postfix[k++] = ch;

        else if (ch == '(')
            push(ch);

        // else if (ch == ')')
        // {
        //     while (stack[top] != '(')
        //         postfix[k++] = pop();
        // }
        // pop();

        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[k++] = pop();
            pop();  // remove '('
        }

        else
        {
            while (top != -1 && precedence(stack[top]) >= precedence(ch))
                postfix[k++] = pop();
            push(ch);
        }
    }

    while (top != -1)
    {
        postfix[k++] = pop();
    }

    postfix[k] = '\0';

    printf("postfix expression : %s\n", postfix);
    return 0;
}