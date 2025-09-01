#include <stdio.h>
int main()
{
    int r, c;
    printf("enter the no. of students:");
    scanf("%d", &r);
    printf("enter the no. of subject:");
    scanf("%d", &c);
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("enter marks obtained by roll no.%d in %d subject ", i + 1,j+1);
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}