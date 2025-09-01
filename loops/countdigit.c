#include<stdio.h>
int main()
{
    int n,count=1;
    printf("enter the no.");
    scanf("%d",&n);
    while(n>=10)
    {
        n=n/10;
        count++;
    }
    printf("%d",count);
    return 0;
}