/*
Given an integer array arr[] of size N, find the contiguous subarray (containing at least one number) which has the largest sum and return its sum.
Constraints:
1 <= N <= 10^5 (The array can hold up to 100,000 elements).
-10^4 <= arr[i] <= 10^4 (Individual elements fit within standard integer limits)
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) {
        return 1;
    }

    int arr[100000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max_sum = arr[0];
    int current_sum = arr[0];

    for (int i = 1; i < n; i++) {
        if (current_sum + arr[i] > arr[i]) {
            current_sum = current_sum + arr[i];
        } else {
            current_sum = arr[i];
        }

        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }

    printf("%d\n", max_sum);

    return 0;
}
