#include <stdio.h>
int main()
{
    int n;
    printf("enter the no. of terms in fibonacci series:");
    scanf("%d", &n);
    int a = 0, b=1,sum;
    for (int i = 1; i <= n; i++)
    {
        sum=a+b;
        a=b;
        b=sum;
        printf("%d\n",sum);
    }
    return 0;
}