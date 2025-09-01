#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int arr[n],s1=0,s2=0,sum;
    for (int i = 0; i < n; i++)
    {
        printf("enter the elementsof array:%d ",i+1);
        scanf("%d",&arr[i]);
        if (i%2==0)
        {
            s1=s1+arr[i];
        }
        else
        {
            s2=s2+arr[i];
        }
    }
    sum=s1-s2;
    printf("difference is:%d",sum);
    return 0;
}