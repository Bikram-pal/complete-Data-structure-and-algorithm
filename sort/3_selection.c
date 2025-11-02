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
void selectionSort(int arr[],int n)
{
    
    for(int i=0; i<n-1; i++)
    {
        
        int min = i;
        for(int j=i+1; j<n; j++)
        {
            if(arr[min]>arr[j])
            {
                min = j;

            }
        }
        if(i!=min)
        {
            int temp;
            temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
        }
        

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
    selectionSort(arr,n);
    printArr(arr,n);

}