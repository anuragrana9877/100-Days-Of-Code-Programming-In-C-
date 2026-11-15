/*
Q107: Write a program to take an array arr[] of integers as input
and find the previous greater element for each element. The previous
greater element is the nearest element on the left which is greater
than the current element. If no greater element exists, print -1.
Use brute force approach (nested loops), not Stack.
*/

#include <stdio.h>

int main() {
    int n, arr[100];
    int i, j, previousGreater;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        previousGreater = -1;

        for (j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                previousGreater = arr[j];
                break;
            }
        }

        printf("%d", previousGreater);

        if (i < n - 1) {
            printf(", ");
        }
    }

    return 0;
}
