#include<stdio.h>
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
    int x,count=0;
    printf("enter the value you want to compare:");
    scanf("%d",&x);
    for (int i = 0; i < n; i++)
    {
        for (int j=i+1; j < n; j++)
        {
            if(x==arr[i]+arr[j])
            {
                count=count+1;
            }
        }
    }
    printf("no. of pairs equal to given value are:%d",count);
    return 0;
}