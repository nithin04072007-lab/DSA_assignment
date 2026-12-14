/*
Write a C Program to remove duplicate elements in array.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    long long arr[1000];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                for (int k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;
                j--;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%lld ", arr[i]);
    }
    printf("\n");

    return 0;
}
