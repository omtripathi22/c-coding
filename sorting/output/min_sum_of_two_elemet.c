#include<stdio.h>
int main()
{
    int n;
    printf("enter teh size of array:");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
     for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 ; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    int minsum=arr[0]+arr[1];
    printf("minimum possible sum of two elements is:%d",minsum);
    return 0;
}