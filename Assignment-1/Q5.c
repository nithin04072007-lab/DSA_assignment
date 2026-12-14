/*
Write a C Program to Left rotate an array and also Right rotate an array.
Constraints:
1 <= N <= 1000
*/

#include <stdio.h>

int main() {
    int n, k;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    long long arr[1000], left[1000], right[1000];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
        left[i] = arr[i];
        right[i] = arr[i];
    }

    scanf("%d", &k);
    k = k % n;

    for (int step = 0; step < k; step++) {
        long long first = left[0];
        for (int i = 0; i < n - 1; i++) {
            left[i] = left[i + 1];
        }
        left[n - 1] = first;
    }

    for (int step = 0; step < k; step++) {
        long long last = right[n - 1];
        for (int i = n - 1; i > 0; i--) {
            right[i] = right[i - 1];
        }
        right[0] = last;
    }

    printf("Left Rotated: ");
    for (int i = 0; i < n; i++) {
        printf("%lld ", left[i]);
    }
    printf("\n");

    printf("Right Rotated: ");
    for (int i = 0; i < n; i++) {
        printf("%lld ", right[i]);
    }
    printf("\n");

    return 0;
}
