/*
Q106: Write a program to take an array arr[] of integers as input
and find the next greater element for each element. The next greater
element is the nearest element on the right which is greater than the
current element. If no greater element exists, print -1.
Use brute force approach (nested loops), not Stack.
*/

#include <stdio.h>

int main() {
    int n, arr[100];
    int i, j, nextGreater;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        nextGreater = -1;

        for (j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                nextGreater = arr[j];
                break;
            }
        }

        printf("%d", nextGreater);

        if (i < n - 1) {
            printf(", ");
        }
    }

    return 0;
}
