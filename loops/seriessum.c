#include<stdio.h>
int main()
{
    int n;
    printf("enter the no. of terms:");
    scanf("%d",&n);
    int sum=0;
    for (int i = 1; i <=n; i++)
    {
        int a=0;
        int b=0;
        if(i%2==0)
        {
            a=i;
        }
        else
        {
            b=i;
        }
        sum=sum-a+b;
    }
    printf("%d",sum);
    return 0;
}