#include<stdio.h>
int factorial(int x)
{
    int fact =1;
    for (int i = 2; i <=x; i++)
    {
        fact=fact*i;
    }
    return fact;
}
int main()
{
    int n,r,P;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("enter the value of r:");
    scanf("%d",&r);
    P=factorial(n)/factorial(n-r);
    printf("%d",P);
    return 0;
}