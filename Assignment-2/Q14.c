/* 14) You are given an array of integers nums, there is a sliding window of size k which is moving from the very left of the array to the very right. You can only see the k numbers in the window. Each time the sliding window moves right by one position. Return the max sliding window. */

#include <stdio.h>
#include <stdlib.h>

int* maxSlidingWindow(int* nums, int numsSize, int k, int* returnSize) {
    if (numsSize == 0 || k == 0) {
        *returnSize = 0;
        return NULL;
    }

    *returnSize = numsSize - k + 1;
    int* result = (int*)malloc((*returnSize) * sizeof(int));
    int* deque = (int*)malloc(numsSize * sizeof(int));
    int front = 0, rear = 0;
    int resIdx = 0;

    for (int i = 0; i < numsSize; i++) {
        if (front < rear && deque[front] <= i - k) {
            front++;
        }

        while (front < rear && nums[deque[rear - 1]] <= nums[i]) {
            rear--;
        }

        deque[rear++] = i;

        if (i >= k - 1) {
            result[resIdx++] = nums[deque[front]];
        }
    }

    free(deque);
    return result;
}

void printArray(int* arr, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) printf(",");
    }
    printf("]\n");
}

int main() {
    int returnSize;

    int nums1[] = {1, 3, -1, -3, 5, 3, 6, 7};
    int* res1 = maxSlidingWindow(nums1, 8, 3, &returnSize);
    printArray(res1, returnSize);
    free(res1);

    int nums2[] = {1};
    int* res2 = maxSlidingWindow(nums2, 1, 1, &returnSize);
    printArray(res2, returnSize);
    free(res2);

    return 0;
}
