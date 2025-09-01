#include<stdio.h>
#include<string.h>
int main()
{
    typedef struct cricketer
    {
        char name[20];
        int age;
        int matches_played;
        float average_run;
    }cricketer;
    cricketer arr[3];
    arr[0].age=35;
    arr[0].matches_played=250;
    arr[0].average_run=49.12;
    strcpy(arr[0].name,"Rohit sharma");
    arr[1].age=34;
    arr[1].matches_played=260;
    arr[1].average_run=52.32;
    strcpy(arr[1].name,"Virat kohli");
    arr[2].age=39;
    arr[2].matches_played=180;
    arr[2].average_run=45.63;
    strcpy(arr[2].name,"shikhar dhawn");
    for (int i = 0; i < 3; i++)
    {
       printf("%s\n",arr[i].name);
       printf("Age :%d\n",arr[i].age);
       printf("matches played :%d\n",arr[i].matches_played);
       printf("average runs scored :%f\n",arr[i].average_run);
       printf("\n");
    }
    return 0;
}