/*
Q122: Write a C program that opens an existing file (e.g., info.txt)
and reads its contents using fgets(). Print all the lines to the
console until EOF (end of file) is reached.
*/

#include <stdio.h>

int main() {
    FILE *file;
    char line[100];

    file = fopen("info.txt", "r");

    if (file == NULL) {
        printf("File not found!");
        return 1;
    }

    while (fgets(line, sizeof(line), file) != NULL) {
        printf("%s", line);
    }

    fclose(file);

    return 0;
}
