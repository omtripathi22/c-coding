#include<stdio.h>
int linearsearch(int a[],int item,int size)
{
    int i;
    for ( i = 0; i <size; i++)
    {
        if (a[i]==item)
        {
            return 1;
        }
    }
    return -1;
}
int main()
{
    int a[5]={9,5,7,-1,3};
    int size,result,item;
    size=5;
    printf("enter the element");
    scanf("%d",&item);
    result=linearsearch(a,item,size);
    if (result==-1)
    {
        printf("element not found");
    }
    else
    {
        printf("element found");
    }
    return 0;
}