#include <stdio.h>
int main()
{
    int n;
    printf("enter the no. of lines:");
    scanf("%d", &n);
    int a = 1;
    for (int i = 1; i <= n; i++)
    {
        int d=1;
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <=a; k++)
        {
            char ch=(char)d+64;
            printf("%c",ch);
            d++;
        }
        a = a + 2;
        printf("\n");
    }
    return 0;
}