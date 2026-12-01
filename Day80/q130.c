/*
Q130: Store multiple student records (name, roll number, marks)
into a file using fprintf(). Then read them using fscanf()
and display each record.
*/

#include <stdio.h>

int main() {
    FILE *file;
    char name[50];
    int roll, marks, n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    file = fopen("students.txt", "w");

    if (file == NULL) {
        printf("Error opening file!");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter name, roll number and marks: ");
        scanf("%s %d %d", name, &roll, &marks);

        fprintf(file, "%s %d %d\n", name, roll, marks);
    }

    fclose(file);

    file = fopen("students.txt", "r");

    if (file == NULL) {
        printf("Error opening file!");
        return 1;
    }

    while (fscanf(file, "%s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n",
               name, roll, marks);
    }

    fclose(file);

    return 0;
}
