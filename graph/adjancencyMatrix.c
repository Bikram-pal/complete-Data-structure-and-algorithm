#include<stdio.h>
int v;
void printGraph(int graph[10][10])
{
    for(int i=0; i<v; i++)
    {
        for(int j=0; j<v; j++)
        {
            printf(" %d ", graph[i][j]);
        }
        printf("\n");
    }
}


int main()
{
    
    int graph[10][10];
    printf("Enter the no. of vertices in the graph: ");
    scanf("%d", &v);
    int  i;
    for(i=0; i<v; i++)
    {
        int  j;
        for(j=0; j<v; j++)
        {
            graph[i][j]=0;
        }
    }

    int s,d;
    while(1)
    {
        printf("Enter the edge(sorce & destination else -1): ");
        scanf("%d%d", &s,&d);
        if (s==-1 && d==-1)
        {
            break;
        }

        graph[s][d] = 1;
        graph[d][s] = 1;
    }
    printGraph(graph);

    return 0;

    
}