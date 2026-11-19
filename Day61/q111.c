/*
Q111: Write a program to take an integer array arr and an integer k
as inputs. Find the first negative integer in each subarray of size k
moving from left to right. If no negative exists in a window, print 0.
Print the results separated by spaces.
*/

#include <stdio.h>

int main() {
    int n, arr[100], k;
    int i, j, firstNegative;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    for (i = 0; i <= n - k; i++) {
        firstNegative = 0;

        for (j = i; j < i + k; j++) {
            if (arr[j] < 0) {
                firstNegative = arr[j];
                break;
            }
        }

        printf("%d ", firstNegative);
    }

    return 0;
}
