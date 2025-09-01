#include <stdio.h>
int main()
{
    int n, i;
    printf("enter the no. upto which you want factorial:");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        int fact = 1;
        for (int j = 1; j <= i; j++)
        {
            fact = fact * j;
        }
        printf("factorial of number %d is %d\n", i, fact);
    }
    return 0;
}