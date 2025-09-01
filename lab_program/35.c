#include <stdio.h>
#include <string.h>
int main ()
{
    FILE *ptr1, *ptr2;
    char path1 [100];
    char path2 [100];
    char string_1 [200];
    char string_2 [200];
    printf ("Input first file name: ");
    scanf ("%s", path1);
    ptr1 = fopen (path1, "r");
    if (ptr1 == NULL)
    {
        printf ("Error! Unable to open the file.");
        return 1;
    }
    printf ("Input second file name: ");
    scanf ("%s", path2);
    ptr2 = fopen (path2, "r");
    if (ptr2 == NULL)
    {
        printf ("Error! Unable to open the file.");
        fclose (ptr1);
        return 1;
    }
    while ((! feof (ptr1)) && (! feof (ptr2)))
    {
        fscanf (ptr1, "%s", string_1);
        fscanf (ptr2, "%s", string_2);
        if (strcmp (string_1, string_2) == 0)
        {
            printf ("The content of files are same.");
            fclose (ptr1);
            fclose (ptr2);
            return 0;
        }
    }
    printf ("The content of the files are not the same.");
    fclose (ptr1);
    fclose (ptr2);  
    return 0;
}