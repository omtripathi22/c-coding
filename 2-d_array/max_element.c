#include<stdio.h>
int main()
{
    int n,m;
    printf("enter the no. of rows:");
    scanf("%d",&n);
    printf("enter the no. of columns:");
    scanf("%d",&m);
    int arr[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int max=arr[0][0];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (max<arr[i][j])
            {
                max=arr[i][j];
            }
        }
    }
    printf("maximum element is:%d",max);
    return 0;
}