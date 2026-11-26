/*
Q121: Write a C program that creates a text file named info.txt
in write mode. Take the user's name and age as input and write
them to the file using fprintf(). Display a confirmation message
after successfully saving the data.
*/

#include <stdio.h>

int main() {
    FILE *file;
    char name[50];
    int age;

    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    file = fopen("info.txt", "w");

    if (file == NULL) {
        printf("Error creating file!");
        return 1;
    }

    fprintf(file, "Name: %s\nAge: %d", name, age);

    fclose(file);

    printf("File created successfully! Data written to info.txt");

    return 0;
}
