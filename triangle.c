#include<stdio.h>
int main()
{
    int a,b,c,p,q,r;
    printf("enter the value of side: a, b, c");
    scanf("%d %d %d",&a ,&b ,&c);
    p=a+b;
    q=b+c;
    r=c+a;
    if(p>c && q>a && r>b)
    {
        printf("abc is triangle");
    }
    else
    {
        printf("abc is not a triangle");
    }
    return 0;
}