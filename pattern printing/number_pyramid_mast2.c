#include <stdio.h>
int main()
{
    int n;
    printf("enter the no. of lines:");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n;
    for (int i = 1; i <= n; i++)
    {
        int a = 1;
        for (int j = 1; j <= nst; j++)
        {
            printf("%d ", a);
            a++;
        }
        for (int k = 1; k <= nsp-2; k++)
        {
            printf("  ");
            a++;
        }
        for (int p = 1; p <= nst; p++)
        {
            if (i==1&&p==nst)
            {
                break;
            }
            
            printf("%d ", a);
            a++;
        }
        printf("\n");
        nsp += 2;
        nst--;
    }
}