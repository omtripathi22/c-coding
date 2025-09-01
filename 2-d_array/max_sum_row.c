#include <stdio.h>
int main()
{
    int n, m;
    printf("enter the no.of rows:");
    scanf("%d", &n);
    printf("enter the no.of columns:");
    scanf("%d", &m);
    int brr[n];
    for (int i = 0; i < n; i++)
    {
        brr[i] = 0;
    }
    int arr[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            brr[i] += arr[i][j];
        }
    }
    int max = brr[0], c = 0;
    for (int i = 0; i < n; i++)
    {
        if (max < brr[i])
        {
            max = brr[i];
            c = i;
        }
    }
    printf("row having max sum is:%d", c);
    return 0;
}