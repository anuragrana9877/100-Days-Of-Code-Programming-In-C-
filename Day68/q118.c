/*
Q118: Write a program to take an input array of size n.
The array should contain all the integers between 0 to n
except for one. Print that missing number.
*/

#include <stdio.h>

int main() {
    int n, nums[100];
    int i, actualSum = 0, expectedSum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        actualSum = actualSum + nums[i];
    }

    expectedSum = n * (n + 1) / 2;

    printf("%d", expectedSum - actualSum);

    return 0;
}
