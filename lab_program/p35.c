#include <stdio.h>
#include <stdlib.h>

int compareFiles(FILE *file1, FILE *file2) {
    int char1, char2;

    do {
        char1 = fgetc(file1);
        char2 = fgetc(file2);

        if (char1 != char2) {
            return 0; // Files are different
        }

    } while (char1 != EOF && char2 != EOF);

    return 1; // Files are the same C:\Users\st459\Desktop\c coding\lab_program
}

int main() {
    char file1_path[100], file2_path[100];

    printf("Enter path for the first file: ");
    scanf("%s", file1_path);

    printf("Enter path for the second file: ");
    scanf("%s", file2_path);

    FILE *file1 = fopen(file1_path, "r");
    FILE *file2 = fopen(file2_path, "r");

    if (file1 == NULL || file2 == NULL) {
        perror("Error opening files\n");
        exit(EXIT_FAILURE);
    }

    if (compareFiles(file1, file2)) {
        printf("The contents of the files are the same.\n");
    } else {
        printf("The contents of the files are different.\n");
    }

    fclose(file1);
    fclose(file2);

    return 0;
}