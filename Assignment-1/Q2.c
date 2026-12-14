/*
Write a C program to Find the second largest and second smallest element in the array.

Constraints:
2 <= N <= 1000
-10^9 <= arr[i] <= 10^9
Second largest/smallest are DISTINCT values (duplicates of the max/min are not counted). At least 2 distinct values are needed.
*/

#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) {
        return 1;
    }

    long long arr[1000];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    long long largest = LLONG_MIN, second_largest = LLONG_MIN;
    long long smallest = LLONG_MAX, second_smallest = LLONG_MAX;

    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }

        if (arr[i] < smallest) {
            second_smallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < second_smallest && arr[i] != smallest) {
            second_smallest = arr[i];
        }
    }

    if (second_largest == LLONG_MIN || second_smallest == LLONG_MAX) {
        printf("At least 2 distinct values are needed.\n");
    } else {
        printf("Second Largest: %lld\n", second_largest);
        printf("Second Smallest: %lld\n", second_smallest);
    }

    return 0;
}
