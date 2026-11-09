/*
Q101: Write a program to take a sorted array and an integer target
as inputs. Print the index of the first and last occurrence of the
target. Print -1,-1 if the target is not present.
*/

#include <stdio.h>

int main() {
    int n, nums[100], target;
    int i, first = -1, last = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++) {
        if (nums[i] == target) {
            if (first == -1) {
                first = i;
            }
            last = i;
        }
    }

    printf("%d,%d", first, last);

    return 0;
}
