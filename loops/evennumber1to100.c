#include <stdio.h>
int main()
{
    int i;
    printf("Even Number\n");
    for (i = 1; i <= 100; i++)
    {
        if(i%2==0)
        printf("%d ",i);
    }
    printf("\nOdd Number\n");
    for (int i = 1; i <= 100; i++)
    {
        if(i%2!=0)
        printf("%d ",i);
    }
    return 0;
}