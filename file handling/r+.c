#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp=NULL;
    char str[20];
    fp=fopen("om.txt","r+");
    if (fp==NULL)
    {
        printf("file not found");
        exit(1);
    }
    else
    {
      //  while (!feof(fp))
     //  {
     //      fgets(str,10,fp);
     //       printf("%s",str);
     //   }
     // above syntax for reading everything.
     //   fgets(str,10,fp);
     //   printf("%s",str);
     // above syntax is for reading one line.
        printf("\nenter the string:");
        gets(str);
        fprintf(fp,"%s",str);
        fclose(fp);
    }
    return 0;
}