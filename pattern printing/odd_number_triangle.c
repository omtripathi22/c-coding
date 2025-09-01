#include <stdio.h>
int main()
{
    int n;
    printf("enter the no. of lines:");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 0;
        a = 2 * i - 1;
        for (int j = 1; j <= a; j = j + 2)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}