#include <stdio.h>
int main()
{
    int m, n, p, q;
    printf("enter the value of m:");
    scanf("%d", &m);
    printf("enter the value of n:");
    scanf("%d", &n);
    printf("enter the value of p:");
    scanf("%d", &p);
    printf("enter the value of q:");
    scanf("%d", &q);
    int arr[m][n], brr[p][q];
    if (m == p && n == q)
    {
        printf("enter the first matrix\n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                scanf("%d", &arr[i][j]);
            }
        }
        printf("enter the second matrix\n");
        for (int i = 0; i < p; i++)
        {
            for (int j = 0; j < q; j++)
            {
                scanf("%d", &brr[i][j]);
            }
        }
        int crr[m][n];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                crr[i][j] = arr[i][j] + brr[i][j];
            }
        }
        printf("matrix after addition will be:\n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d ", crr[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("matrix cannot be added");
    }
    return 0;
}