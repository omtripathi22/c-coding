#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp=NULL;
    char ch;
    char str[10];
    fp=fopen("ab.txt","r");
    if (fp==NULL)
    {
        printf("file not found");
        exit(1);
    }
    while(!feof(fp))
    { 
    fgets(str,10,fp);
    printf("%s",str);
    }
   // else
   // {
   //     while(!feof(fp))
   //     { 
   //     ch *fgetc(fp);
   //     printf("%c",ch);
     //   fclose(fp);
   //     }
   // }
    return 0;
}