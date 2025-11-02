#include <stdio.h>
#include <stdlib.h>
#define size 5

typedef struct node
{
    int data;
    struct node *next;
} node;

node *top=NULL;

void push(int x)
{
    int count=0;
    if(count>=size)
    {
        printf("overflow!!!");
    }
    
    node *nw;
    nw=(node*)malloc(sizeof(node));
    nw->data=x;
    nw->next=top;
    top=nw;
    count++;

}

void display()
{
    if(top==NULL)
    printf("empty Stack!!!");
    else
    {
        node*p=top;
        while(p!=NULL)
        {
            printf("%d -> ",p->data);
            p=p->next;
        }
        printf("NULL\n");
    }
}
int main()
{
    while (1)
    {
        printf("\n --MAIN MANU--\n");
        printf("1. push:\n");
        printf("2. display: \n");
        printf("3. Exist: \n");
        int ops;
        printf("press 1 to 3: ");
        scanf("%d", &ops);
        switch (ops)
        {
        case 1:
        {
            int n;
            printf("enter element: ");
            scanf("%d", &n);
            push(n);
            break;
        }
        case 2:
        {
            display();
            break;
        }
        case 3:
        {
            exit(0);
            break;
        }
        default:
        {
            printf("Enter valid number ):");
            break;
        }
        }
    }
}