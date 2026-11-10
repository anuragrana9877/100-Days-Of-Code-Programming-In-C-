/*
Q102: Write a program to take a sorted array arr[] and an integer x
as input, find the index (0-based) of the smallest element in arr[]
that is greater than or equal to x and print it. If such an element
does not exist, print -1. In case of multiple occurrences, print
the index of the first occurrence.
*/

#include <stdio.h>

int main() {
    int n, arr[100], x;
    int i, index = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter x: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] >= x) {
            index = i;
            break;
        }
    }

    printf("%d", index);

    return 0;
}
