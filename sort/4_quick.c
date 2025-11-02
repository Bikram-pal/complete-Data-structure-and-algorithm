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

int partision(int arr[], int lb, int ub)
{
    int pivot = arr[lb];
    int start = lb; 
    int end = ub;

    while(start<end)
    {
        while(arr[start]<=pivot)
        {
            start++;
        }
        while(arr[end]>pivot)
        {
            end--;
        }
        if(start<end)
        {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
        }
    }
    int temp = arr[lb];
    arr[lb] = arr[end];
    arr[end] = temp;
    return end;
}

void quickSort(int arr[],int lb, int ub)
{
    if(lb<ub)
    {
        int pos = partision(arr,lb,ub);
        quickSort(arr, lb, pos-1);
        quickSort(arr, pos+1, ub);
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
    quickSort(arr,0,n-1);
    printArr(arr,n);

}