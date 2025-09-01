#include <stdio.h>
int main()
{
    int i,num;
    printf("Enter the no. which table you want: ");
    scanf("%d",&num);
    printf("table of %d is :\n",num);
    for (i = 1; i <=10; i++)
    {
        int c=num*i;
        printf("%d\n",c);
    }
    return 0;
}