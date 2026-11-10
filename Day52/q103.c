/*
Q103: Write a program to take an array of integers as input and
calculate the pivot index. The pivot index is the index where the
sum of all elements to the left is equal to the sum of all elements
to the right. Print the leftmost pivot index. If no such index
exists, print -1.
*/

#include <stdio.h>

int main() {
    int n, nums[100];
    int i, totalSum = 0, leftSum = 0;
    int pivot = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        totalSum = totalSum + nums[i];
    }

    for (i = 0; i < n; i++) {
        int rightSum = totalSum - leftSum - nums[i];

        if (leftSum == rightSum) {
            pivot = i;
            break;
        }

        leftSum = leftSum + nums[i];
    }

    printf("%d", pivot);

    return 0;
}
