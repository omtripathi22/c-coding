#include <stdio.h>
#include <string.h>
int main (void)
{
    FILE *f_ptr;
    char path [256];
    char word [20];
    char string [20];
    int count;
    printf ("Input path: ");
    scanf ("%s", path);
    f_ptr = fopen (path, "r");
    if (f_ptr == NULL)
    {
        printf ("Error! Unable to open the file.");
        return 1;
    }
    printf ("Input word to find: ");
    scanf ("%s", word );
    while (! feof (f_ptr))
    {
        fscanf (f_ptr, "%s", string);
        if (strcmp (string, word ) == 0)
        {
            count++;
        }
    }
    printf ("Word \"%s\" is occurs %d times in the file.", word , count);
    fclose (f_ptr);
    return 0;
}