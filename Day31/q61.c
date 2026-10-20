/*
Q61: Search for an element in an array using linear search.
*/

#include <stdio.h>

int main() {
    int n, i, arr[100], search, index = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &search);

    for (i = 0; i < n; i++) {
        if (arr[i] == search) {
            index = i;
            break;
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
