/*
Q79: Perform diagonal traversal of a matrix.
*/

#include <stdio.h>

int main() {
    int rows, cols, i, j, sum;
    int matrix[100][100];

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (sum = 0; sum <= rows + cols - 2; sum++) {
        for (i = sum; i >= 0; i--) {
            j = sum - i;

            if (i < rows && j < cols) {
                printf("%d ", matrix[i][j]);
            }
        }
    }

    return 0;
}
