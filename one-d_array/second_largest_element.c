#include <stdio.h>
int main()
{
    int n;
    printf("enter the size of array:");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter the elements of array:%d ", i + 1);
        scanf("%d", &arr[i]);
    }
    int x = arr[0], temp = 0;
    for (int i = 1; i <=n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (x > arr[j])
            {
                temp = x;
                x = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("%d", arr[n - 2]);
    return 0;
}