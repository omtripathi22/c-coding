#include<stdio.h>
void rotate(int arr[], int k)
{

    for (int i = 0,j=k; i < k; i++,k--)
    {
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }    
}
int main()
{
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter the elements of array:%d ",i+1);
        scanf("%d",&arr[i]);
    }
    int k;
    printf("enter the value you want to rotate:");
    scanf("%d",&k);
    rotate(arr,k);
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}