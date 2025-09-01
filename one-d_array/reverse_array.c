#include<stdio.h>
void reverse( int arr[],int a,int b )
{
     
     for (int i=a, j=b; i <=j; i++,j--)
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
        printf("enter the element of array:%d ",i+1);
        scanf("%d",&arr[i]);
    }
    int a,b;
    printf("enter the indices between which you want to swap:");
    scanf("%d %d",&a ,&b);
    reverse(arr,a,b);
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}