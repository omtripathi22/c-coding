#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter the element:%d ",i+1);
        scanf("%d",&arr[i]);
    }
    int x,count=0;
    printf("enter the no.:");
    scanf("%d",&x); 
    for (int i = 0; i < n; i++)
    {
        if (arr[i]>x)
        {
            count=count+1;
        }
    }
    printf("no. of elements greater than given no. is:%d",count);
    return 0;
}