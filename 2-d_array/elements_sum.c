#include<stdio.h>
int main()
{
    int n,m;
    printf("enter the no.of rows:");
    scanf("%d",&n);
     printf("enter the no.of columns:");
    scanf("%d",&m);
    int arr[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int sum =0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
           sum =sum+arr[i][j]; 
        }
        
    }
    printf("sum of all elements of matrix is %d",sum);
    return 0;
}