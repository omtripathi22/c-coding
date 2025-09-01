#include<stdio.h>
int main()
{
    int i;
    for(i=65;i<=90;i++)
    {
        int x = i;
        printf("%d ",i);
        char ch = (char)x;
        printf("%c\n",ch);
    }
    for(i=97;i<=122;i++)
    {
        int x = i;
        printf("%d ",i);
        char ch = (char)x;
        printf("%c\n",ch);
    }
    return 0;
}