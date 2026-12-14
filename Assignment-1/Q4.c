/*
Write a C Program to Count frequency of each element.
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
    int visited[1000] = {0};

    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%lld -> %d\n", arr[i], count);
    }

    return 0;
}
