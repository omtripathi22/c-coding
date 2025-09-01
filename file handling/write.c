#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp = NULL;
    char ch = 'a';
    int b = 10;
    char str[100];
    fp = fopen("ab.txt", "w");
    if (fp == NULL)
    {
        printf("no file");
        exit(1);
    }
    else
    {
        printf("enter the string: ");
        gets(str);
        fputs(str,fp);
        fprintf(fp, "\n %c %d ", ch, b);
        fclose(fp);
    }
    return 0;
}