#include <stdio.h>
int main()
{
    int n;
    printf("enter the no. of lines:");
    scanf("%d", &n);
    int a = 1, b = n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (j == a || j == b)
            {
                printf("*");
            }
            else
                printf(" ");
        }
        printf("\n");
        a++;
        b--;
    }
    return 0;
}