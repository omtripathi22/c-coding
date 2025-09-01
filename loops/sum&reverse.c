#include<stdio.h>
int main()
{
    int n,r,p,sum=0,rev=0;
    printf("enter the no.");
    scanf("%d",&n);
    p=n;
    while (n>0)
    {
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }
    printf("reverse is %d",rev);
    sum=p+rev;
    printf("\n sum is %d",sum);
    return 0;
}