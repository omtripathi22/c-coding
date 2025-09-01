#include<stdio.h>
int factorial(int x)
{
    int fact=1;
    for (int i = 1; i <=x; i++)
    {
       fact=fact*i; 
    }
    return fact;
}
int main()
{
    int n,fact;
    printf("enter the no. of which you want factorial:");
    scanf("%d",&n);
    fact=factorial(n);
    printf("factorial of %d is: %d",n,fact);
    return 0;
}