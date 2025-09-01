#include<stdio.h>
int main()
{
    int x, y;
    printf("enter the value of point (x,y)");
    scanf("%d %d",&x ,&y);
    if (x==0 && y==0)
    {
        printf("point lies at origin");
    }
    else
    {
        if (y==0)
        {
            printf("point lies on x axis");
        }
        else if (x==0 )
        {
            printf("point lies on y axis");
        }
        else
        {
            printf("point does not lies at x axis, y axis or origin");
        }
    }
    return 0;
}