#include<stdio.h>
int main()
{
    int no_of_trains = 0;
    int i;
    
    char dept_st[35];
                printf ("\n\t\t*INPUT DETAILS*\n");
                printf ("Depart Station: ");
                fflush (stdin);
                gets (dept_st);
                for (i = 0; i <= no_of_trains - 1; i++)
                {
                    if (strcmp (train[i].start_st, dept_st) == 0)
                    {
                        printf ("%d\t\t%s\t%s\t%s\t%d:%d\t%d:%d\n", train[i].train_no, train[i].train_name,
                            train[i].start_st, train[i].end_st, train[i].dept_time.hour,
                            train[i].dept_time.minute, train[i].arr_time.hour, train[i].arr_time.minute);
                    }
                }
                printf ("\n");
}            