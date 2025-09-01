#include<stdio.h>
#include<string.h>
int main()
{
    struct person
    {
        char name[40];
        int age;
        float salary;
    };
    struct person a;
    strcpy(a.name,"om tripathi");
    a.age=19;
    a.salary=20.7;
    struct person b;
    strcpy(b.name,"rajan soni");
    b.age=20;
    b.salary=21.2;
    printf("%s\n",a.name);
    printf("%d",b.age);
    return 0;
}