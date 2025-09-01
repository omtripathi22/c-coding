#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp=NULL;
    int a=19;
    char str[20];
    fp=fopen("ab.txt","a");
    if (fp==NULL)
    {
        printf("error");
    }
    else
    {
         printf("enter the string:");
         gets(str);
         //fputs(str,fp);
         fprintf(fp," %d\n%s",a,str);
         fclose(fp);
    }
    return 0;
}