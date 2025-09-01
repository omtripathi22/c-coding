#include <stdio.h>
#include <string.h>
int main()
{
    typedef struct date
    {
        int date;
        int month;
        int year;
    } date;
    date arr[2];
    for (int i = 0; i < 2; i++)
    {
        scanf("%d", &arr[i].date);
        scanf("%d", &arr[i].month);
        scanf("%d", &arr[i].year);
    }
    for (int i = 0; i < 2; i++)
    {
        printf("date :%d\n", arr[i].date);
        printf("month :%d\n", arr[i].month);
        printf("year :%d\n\n", arr[i].year);
    }
    if (arr[0].date == arr[1].date)
    {
        printf("\nequal");
    }
    else
        printf("\nunequal");
    return 0;
}