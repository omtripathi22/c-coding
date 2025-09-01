#include<stdio.h>
int main()
{
    int n,i,fact=1;
    printf("enter the no. upto which you want factorial:");
    scanf("%d",&n);
    for ( i = 1; i <=n; i++)
    {
        fact=fact*i;
        printf("factor of first %d no. is %d\n",i,fact);
    }
    return 0;
}