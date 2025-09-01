#include <stdio.h>
int main()
{
    int n;
    printf("enter the no. of lines:");
    scanf("%d", &n);
    int nst = n;
    int nsp = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= nst; j++)
        {
            printf("* ");
        }
        for (int k = 1; k <= nsp - 2; k++)
        {
            printf("  ");
        }
        for (int m = 1; m <= nst; m++)
        {
            if (i == 1 && m == nst)
            {
                break;
            }

            printf("* ");
        }
        nst--;
        nsp += 2;
        printf("\n");
    }
    return 0;
}