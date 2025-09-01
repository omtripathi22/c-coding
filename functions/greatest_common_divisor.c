#include<stdio.h>
int min(int m,int n)
{
    if (m>n)
    {
        return n;
    }
    else
    return m;
}
int gcd(int x,int y)
{
    int hcf;
    for (int i = 1; i <=min(x,y); i++)
    {
        if (x%i==0 && y%i==0)
        {
            hcf=i;
        }
    }
    return hcf;
}
int main()
{
    int a,b;
    printf("enter the value of a:");
    scanf("%d",&a);
    printf("enter the value of b:");
    scanf("%d",&b);
    int hcf = gcd(a,b);
    printf("HCF of %d and %d no. is : %d",a,b,hcf);
    return 0;
}