/*
Maximum Sum Subarray of Size K (Sliding Window Pattern)
Problem Statement: Given an array arr[] of size N and an integer K, find the maximum possible sum of any contiguous subarray of size K.
Constraints:
1 <= K <= N <= 10^5
-10^4 <= arr[i] <= 10^4
*/

#include <stdio.h>

int main() {
    int n, k;
    if (scanf("%d %d", &n, &k) != 2 || k < 1 || k > n || n > 100000) {
        return 1;
    }

    int arr[100000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    long long current_sum = 0;
    for (int i = 0; i < k; i++) {
        current_sum += arr[i];
    }

    long long max_sum = current_sum;
    for (int i = k; i < n; i++) {
        current_sum = current_sum + arr[i] - arr[i - k];
        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }

    printf("%lld\n", max_sum);

    return 0;
}
