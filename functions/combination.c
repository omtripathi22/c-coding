#include<stdio.h>
int factorial(int x)
{
    int fact=1;
    for (int i = 2; i <=x ; i++)
    {
         fact=fact*i;
    }
    return fact;
}
int main()
{
    int n,r,C;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("enter the value of r:");
    scanf("%d",&r);
    C = factorial(n)/(factorial(r)*factorial(n-r));
    printf("%d",C);
    return 0;
}