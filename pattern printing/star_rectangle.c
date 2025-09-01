#include<stdio.h>
int main()
{
    int n,m;
    printf("enter the no. of star in row:");
    scanf("%d",&n);
    printf("enter the no. of star in column:");
    scanf("%d",&m);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}