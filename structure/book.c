#include<stdio.h>
#include<string.h>
int main()
{
    struct book
    {
        char name[40];
        float price;
        int pages;
    };
    struct book a;
    strcpy(a.name,"my destination");
    a.price=570.8;
    a.pages=120;
    printf("%s\n",a.name);
    printf("%f\n",a.price);
    printf("%d",a.pages);
    return 0;
}