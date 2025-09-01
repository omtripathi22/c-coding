#include<stdio.h>
int main()
{
    int n,a,b,i=1,sum,s1=0,s2=0;
    printf("enter the term upto which you want sum:");
    scanf("%d",&n);
    for(i=0; i<=n;i++)
    {
        if (i%2==0)
        {
            a=i;
            s2=s2+a;
        }
        else
        {
            b=i;
            s1=s1+b;
        }
    }
    sum=s1-s2;
    printf("%d",sum);
    return 0;
}