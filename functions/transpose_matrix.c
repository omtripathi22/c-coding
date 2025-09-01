#include<stdio.h>
int main()
{
    int n;
    printf("enter the value of row and column:");
    scanf("%d",&n);
    int arr[n][n];
    printf("enter the matrix before taking transpose:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&arr[i][j]);
        } 
    }
    int temp=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j< n; j++)
        {
             temp=arr[i][j];
             arr[i][j]=arr[j][i];
             arr[j][i]=temp;
        }   
    }
    printf("matrix after transpose is:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ",arr[i][j]);
        } 
        printf("\n");
    }
    return 0;
}   