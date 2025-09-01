#include <stdio.h>
int main()
{
    int marks[6], i;
    for (i = 0; i < 6; i++)
    {
        printf("\nenter the marks obtained by the student:%d ", i + 1);
        scanf("%d", &marks[i]);
    }
    for (i = 0; i < 5; i++)
    {
        if (marks[i] < 35)
        {
            printf("%d \n", i);
        }
    }
    return 0;
}