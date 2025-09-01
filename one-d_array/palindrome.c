#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter the elements of array:%d ",i+1);
        scanf("%d",&arr[i]);
    }
    int brr[n];
    for (int i = 0; i < n; i++)
    {
        brr[n-1-i]=arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i]=brr[i])
        {
            printf("array is pallindrome\n");
        }
        else
        {
            break;
        printf("array is not palindrome\n");
        }
    }
    return 0;
}