/*
Write a C program to Insert an element at a given position and delete an element from a given position.
Constraints:
1 <= N <= 99 (array capacity is 100, so one insert always fits)
-10^9 <= arr[i] <= 10^9
Insert position: 1 <= pos <= N + 1
Delete position: 1 <= pos <= current size (after the insertion)
*/

#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 99) {
        return 1;
    }

    long long arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    int insert_pos;
    long long insert_val;
    scanf("%d %lld", &insert_pos, &insert_val);

    if (insert_pos >= 1 && insert_pos <= n + 1) {
        for (int i = n; i >= insert_pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[insert_pos - 1] = insert_val;
        n++;
    }

    for (int i = 0; i < n; i++) {
        printf("%lld ", arr[i]);
    }
    printf("\n");

    int delete_pos;
    scanf("%d", &delete_pos);

    if (delete_pos >= 1 && delete_pos <= n) {
        for (int i = delete_pos - 1; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
    }

    for (int i = 0; i < n; i++) {
        printf("%lld ", arr[i]);
    }
    printf("\n");

    return 0;
}
