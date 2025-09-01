#include <stdio.h>
int main()
{
    int i;
    printf("table of 19\n");
    for (i = 1; i <= 190; i++)
    {
        if (i % 19 == 0)
        {
            printf("%d\n", i);
        }
    }
    return 0;
}