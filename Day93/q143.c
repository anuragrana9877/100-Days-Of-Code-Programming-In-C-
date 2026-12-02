/*
Q143: Find and print the student with the highest marks.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    struct Student students[100];
    int n, i, topper = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter name, roll and marks: ");
        scanf("%s %d %d",
              students[i].name,
              &students[i].roll,
              &students[i].marks);
    }

    for (i = 1; i < n; i++) {
        if (students[i].marks > students[topper].marks) {
            topper = i;
        }
    }

    printf("Topper: %s (Marks: %d)",
           students[topper].name,
           students[topper].marks);

    return 0;
}
