/*
Given an array of integers and a target sum, find and print the pair of elements whose sum equals the target.
Constraints:
2 <= N <= 1000
-10^9 <= arr[i] <= 10^9
-2*10^9 <= target <= 2*10^9
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) {
        return 1;
    }

    long long arr[1000];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    long long target;
    scanf("%lld", &target);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                printf("%lld %lld\n", arr[i], arr[j]);
                return 0;
            }
        }
    }

    printf("No pair found\n");
    return 0;
}
