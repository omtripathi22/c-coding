#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("Enter the size of the array:\n");
    scanf("%d", &n);
    // int arr[n];
    int *ptr = (int *)malloc(n * sizeof(int));
   int *p = ptr;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &(*ptr));
        ptr++;
    }
    // for (int i = n; i > 0; i--)
    // {
    //     ptr--;
    // }
    
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", (*p));
        p++;
    }

    return 0;
}