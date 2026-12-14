/* 8) Given an integer n, return the number of structurally unique BST's (binary search trees) which has exactly n nodes of unique values from 1 to n. */

#include <stdio.h>
#include <stdlib.h>

int numTrees(int n) {
    int* dp = (int*)calloc(n + 1, sizeof(int));
    dp[0] = 1;
    dp[1] = 1;

    for (int nodes = 2; nodes <= n; nodes++) {
        for (int root = 1; root <= nodes; root++) {
            dp[nodes] += dp[root - 1] * dp[nodes - root];
        }
    }

    int result = dp[n];
    free(dp);
    return result;
}

int main() {
    printf("%d\n", numTrees(3));
    printf("%d\n", numTrees(1));

    return 0;
}
