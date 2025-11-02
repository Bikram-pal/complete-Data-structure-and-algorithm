#include<stdio.h>

int main()
{
    int m,n;
    printf("Enter row limit: ");
    scanf("%d",&m);

    printf("Enter col limit: ");
    scanf("%d",&n);


    int **arr=(int**)malloc(m*sizeof(int*));
    for(int i=0; i<m; i++)
    {
        arr[i]=(int*)malloc(n*sizeof(int));
    }
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            printf("enter (%d,%d) element: ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            printf("%d ",arr[i][j]);
            
        }
        printf("\n");
    }    
}