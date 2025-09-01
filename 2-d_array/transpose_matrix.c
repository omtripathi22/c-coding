#include<stdio.h>
int main()
{
    int m,n;
    printf("enter the values of rows:");
    scanf("%d",&m);
    printf("enter the value of columns:");
    scanf("%d",&n);
    int arr[m][n];
    printf("enter the matrix before taking transpose:");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            scanf("%d",&arr[i][j]);
        }       
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <m; j++)
        {
            printf("%d ",arr[j][i]);
        }    
        printf("\n");
    } 
    
}