#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of aray:");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i <n; i++)
    {
        printf("enter the elements of array:%d ",i+1);
        scanf("%d",&arr[i]);
    }
    int min=arr[0];
    for (int i = 1; i < n; i++)
    {
        if (min>arr[i])
        {
            min=arr[i];
        }
    }
    printf("minimum value:%d",min);
    return 0;
}