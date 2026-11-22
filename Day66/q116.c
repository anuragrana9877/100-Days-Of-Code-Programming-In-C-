/*
Q116: Write a program to take an integer array nums which contains
only positive integers, and an integer target as inputs. Find two
distinct indices i and j such that nums[i] + nums[j] equals target.
Print the two indices separated by a space. If no solution exists,
print "-1 -1".
*/

#include <stdio.h>

int main() {
    int n, nums[100], target;
    int i, j;
    int index1 = -1, index2 = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                index1 = i;
                index2 = j;
                break;
            }
        }

        if (index1 != -1) {
            break;
        }
    }

    printf("%d %d", index1, index2);

    return 0;
}
