/*
Find the Majority Element (Voting Pattern)
Problem Statement: Given an array arr[] of size N, find the Majority Element. A majority element is defined as an element that appears more than N/2 times in the array. If no such element exists, return -1.

Input Format:
An integer N representing the size of the array.
N integers representing the elements of the array.

Output Format:
Return a single integer representing the majority element, or -1 if it does not exist.

Constraints:
1 <= N <= 10^5
-10^6 <= arr[i] <= 10^6
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) {
        return 1;
    }

    int arr[100000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int candidate = arr[0];
    int count = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        } else {
            count--;
            if (count == 0) {
                candidate = arr[i];
                count = 1;
            }
        }
    }

    int freq = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate) {
            freq++;
        }
    }

    if (freq > n / 2) {
        printf("%d\n", candidate);
    } else {
        printf("-1\n");
    }

    return 0;
}
