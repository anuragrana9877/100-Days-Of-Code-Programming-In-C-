/*
Q110: Write a program to take an integer array arr and an integer k
as inputs. Find the maximum element in each subarray of size k moving
from left to right. Print the maximum elements for each window
separated by spaces.
*/

#include <stdio.h>

int main() {
    int n, arr[100], k;
    int i, j, max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    for (i = 0; i <= n - k; i++) {
        max = arr[i];

        for (j = i; j < i + k; j++) {
            if (arr[j] > max) {
                max = arr[j];
            }
        }

        printf("%d ", max);
    }

    return 0;
}
