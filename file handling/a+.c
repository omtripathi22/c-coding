#include<stdio.h>
int main()
{
    FILE *fp=NULL;
    char str[20];
    fp=fopen("om.txt","a+");
    while (!feof(fp))
    {
         fgets(str,20,fp);
         printf("%s",str);
    }
    fputs("\nmarvel",fp);
    rewind(fp);
    printf("\n");
     while (!feof(fp))
    {
         fgets(str,20,fp);
         printf("%s",str);
    }
    return 0;
}