/*
Reverse an Array (Two-Pointer Pattern)
Problem Statement: Given an array arr[] of size N, write a program to reverse the array so that the first element becomes the last element, the second element becomes the second to last, and so on. The modification must be done in-place.
Constraints:
1 <= N <= 10^6
-10^9 <= arr[i] <= 10^9
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000) {
        return 1;
    }

    long long *arr = (long long *)malloc(n * sizeof(long long));
    if (arr == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    int left = 0;
    int right = n - 1;
    while (left < right) {
        long long temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }

    for (int i = 0; i < n; i++) {
        printf("%lld ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}
