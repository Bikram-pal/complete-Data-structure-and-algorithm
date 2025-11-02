#include<stdio.h>
#include<stdlib.h>
int v;
typedef struct node
{
    int data;
    struct node *next;
}node;

void readGraph( node*graph[])
{
    for(int i=0; i<v; i++)
    {
        node *tail = NULL;
        int k;
        printf("Enter the number of keys of %d adjacent: ",i);
        scanf("%d", &k);
        for(int j=1; j<=k; j++)
        {
            node *nw=(node*)malloc(sizeof(node));
            printf("enter your %d key of %d adjacent: ", j, i);
            scanf("%d", &nw->data);
            nw->next = NULL;
            if(graph[i] == NULL)
            {
                graph[i] = tail = nw;
            }
            else
            {
                tail->next = nw;
                tail = nw;
            }
        }
    }
}

void printGraph(node*graph[])
{
    for(int i=0; i<v; i++)
    {
        printf("\n %d = {",i);
        node*temp = graph[i];
        while(temp!=NULL)
        {
            printf(" %d ", temp->data);
            temp= temp->next;
        }
        printf(" }");
    }
}

int main()
{
    printf("Enter the total vartices: ");
    scanf("%d", &v);
    node * graph[v];
    for(int i=0; i<v; i++)
    {
        graph[i] = NULL;
    }
    readGraph(graph);
    printGraph(graph);
}