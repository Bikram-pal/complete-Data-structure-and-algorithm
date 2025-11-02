#include <stdio.h>
#include<stdlib.h>
#include<math.h>
#define max 100

void inorder(int arr[max],int i)
{
    if(arr[i]!=-1)
    {
        inorder(arr,2*i+1);
        printf("%d",arr[i]);
        inorder(arr,2*i+2);
    }
}
void createBt(int arr[max])
{
    int h;
    printf("Enter thr height of the tree: ");
    scanf("%d", &h);
    int i;
    for(int i=0; i<max; i++)
    {
        arr[i]=-1;
    }
    printf("Enter your  root: ");
    scanf("%d",&arr[0]);

    for(int i=0; i<(int)pow(2,h)-1; i++)
    {
        
        
        if(arr[i]!=-1)
        {
            
            arr[2*i+1] = -1;
            arr[2*i+2] = -1;
            printf("enter your left child(dont want -1): ");
            scanf("%d", &arr[2*i+1]);

            printf("enter your right child(dont want -1): ");
            scanf("%d", &arr[2*i+2]);
        }
    }

    for(int i=0; i<(int)pow(2,h)-1; i++)
    {
        inorder(arr, i);
    }
}

int main()
{
    int arr[max];

    createBt(arr);

    
}