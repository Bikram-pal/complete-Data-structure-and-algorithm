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
void insertionSort(int arr[],int n)
{
    
    for(int i=1; i<n; i++)
    {
        int temp = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>temp)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1]=temp;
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
    insertionSort(arr,n);
    printArr(arr,n);

}