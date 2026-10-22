/*
Q65: Search in a sorted array using binary search.
*/

#include <stdio.h>

int main() {
    int n, arr[100], i, search;
    int low, high, mid, index = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &search);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == search) {
            index = mid;
            break;
        }
        else if (arr[mid] < search) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (index != -1) {
        printf("Found at index %d", index);
    }
    else {
        printf("-1");
    }

    return 0;
}
