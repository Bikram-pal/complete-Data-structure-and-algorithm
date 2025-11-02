#include<stdio.h>
#define size 100
void createArr(int arr[], int n)
{
    for(int i=0; i<n; i++)
    {
        printf("enter your %d element: ",i+1);
        scanf("%d", &arr[i]);
    }
}
void bubbleShort(int arr[],int n)
{
    for(int i=0; i<n-1; i++)
    {
        int flag =0;
        for(int j=0; j<n-1-i; j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp;
                temp = arr[j+1];
                arr[j+1]= arr[j];
                arr[j] = temp;
                flag = 1;
            }
        }
        if(flag==0)
        break;
        
    }
}
void printArr(int arr[], int n)
{
    for(int i=0; i<n; i++)
    {
        printf("%d ", arr[i]); 
    }
}

int main()
{
    int arr[size];
    int n;
    printf("Enter number of Element: ");
    scanf("%d", &n);
    createArr(arr,n);
    bubbleShort(arr,n);
    printArr(arr,n);

}