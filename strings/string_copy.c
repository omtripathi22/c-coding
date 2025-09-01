#include <stdio.h>
#include <string.h>
int main()
{
    char str1[20];
    puts("enter a string:");
    gets(str1);
    int size = 0;
    int k = 0;
    while (str1[k] != 0)
    {
        size++;
        k++;
    }
    int j=0;
    char str2[size];
    for (int i = 0; i < size; i++)
    {
        str2[i] = str1[j];
        j++;
    }
    printf("new string after copy is :");
    puts(str2);
    return 0;
}