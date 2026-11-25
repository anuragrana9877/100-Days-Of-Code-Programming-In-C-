/*
Q119: Write a program to take an integer array as input.
Only one element will be repeated. Print the repeated element.
Try to find the result in one single iteration.
*/

#include <stdio.h>

int main() {
    int n, nums[100];
    int count[100] = {0};
    int i, repeated = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);

        count[nums[i]]++;

        if (count[nums[i]] == 2) {
            repeated = nums[i];
        }
    }

    printf("%d", repeated);

    return 0;
}
