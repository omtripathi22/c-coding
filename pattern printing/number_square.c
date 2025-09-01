#include <stdio.h>
int main()
{
    int n;
    printf("enter the order of square:");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int i = 0; i < n; i++)
        {
            printf("%d ", i + 1);
        }
        printf("\n");
    }
    return 0;
}