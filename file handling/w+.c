#include<stdio.h>
int main()
{
    FILE *fp=NULL;
    char str[20];
    fp=fopen("om.txt","w+");
    printf("enter the string:");
    gets(str);
    fprintf(fp,"%s",str);
    fputs(" is amazing",fp);
    rewind(fp);
    while (!feof(fp))
    {
        fgets(str,10,fp);
        printf("%s",str);
    }
    fclose(fp);
    return 0;
}