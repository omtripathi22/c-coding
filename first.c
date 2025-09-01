/*#include <stdio.h>
int addNumbers(int a, int b); // function prototype
int main()
{
 int n1,n2,sum;
 printf("Enters two numbers: ");
 scanf("%d %d",&n1,&n2);
 sum = addNumbers(n1, n2); // function call
 printf("sum = %d",sum);
 return 0;
}
int addNumbers(int a, int b) // function definition 
{
 int result;
 result = a+b;
 return result; 
}*/
#include <stdio.h>
int main()
{
    int n;
    printf("enter the no. of lines:");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 1;
        for (int j = 1; j <= i; j++)
        {
            int d = a + 64;
            char ch = (char)d;
            if (i % 2 == 0)
            {
                printf("%c ", ch);
                a++;
            }
            else
            {
                printf("%d ", j);
            }
        }
        printf("\n");
    }
    return 0;
}