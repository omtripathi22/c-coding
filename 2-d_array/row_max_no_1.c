#include<stdio.h>
int main()
{
    int m,n;
    printf("enter the no. of rows:");
    scanf("%d",&m);
    printf("enter the no. of coloumns:");
    scanf("%d",&n);
    int arr[m][n];
    int maxcount=0;
    int maxIdx=0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for (int i = 0; i < m; i++)
    {
        int count=0;
        for (int j = 0; j < n; j++)
        {
            if (arr[i][j]==1)
            {
               count++;
            } 
        }
        if (maxcount<count)
        {
            maxcount=count;
            maxIdx=i;
        }
    }
    printf("%d",maxcount);
    printf("\nrow having max 1 is:%d",maxIdx);
    return 0;
}