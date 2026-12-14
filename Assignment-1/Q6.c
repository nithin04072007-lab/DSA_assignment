/*
Write a C program to print all unique elements in an array (elements that appear exactly once).
Constraints:
1 <= N <= 1000
-10^9 <= arr[i] <= 10^9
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

    int found = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count == 1) {
            printf("%lld ", arr[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("No unique elements");
    }
    printf("\n");

    return 0;
}
