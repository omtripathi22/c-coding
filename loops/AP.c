#include<stdio.h>
int main()
{
    int n,d,a,s;
    printf("enter the no. of terms:");
    scanf("%d",&n);
    printf("enter the first term:");
    scanf("%d",&a);
    printf("enter the common difference:");
    scanf("%d",&d);
    s=a+((n-1)*d);
    for(int i=a;i<=s;i=i+d)
    {
        printf("%d\t",i);
    }
    return 0;
}