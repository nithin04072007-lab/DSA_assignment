/* 15) You are given an array of integers nums and an integer limit. Return the size of the longest non-empty subarray such that the absolute difference between every pair of elements in this subarray is less than or equal to limit. */

#include <stdio.h>
#include <stdlib.h>

int longestSubarray(int* nums, int numsSize, int limit) {
    int* maxDeque = (int*)malloc(numsSize * sizeof(int));
    int* minDeque = (int*)malloc(numsSize * sizeof(int));
    int maxFront = 0, maxRear = 0;
    int minFront = 0, minRear = 0;

    int left = 0;
    int maxLen = 0;

    for (int right = 0; right < numsSize; right++) {
        while (maxFront < maxRear && nums[maxDeque[maxRear - 1]] <= nums[right]) {
            maxRear--;
        }
        maxDeque[maxRear++] = right;

        while (minFront < minRear && nums[minDeque[minRear - 1]] >= nums[right]) {
            minRear--;
        }
        minDeque[minRear++] = right;

        while (nums[maxDeque[maxFront]] - nums[minDeque[minFront]] > limit) {
            left++;
            if (maxDeque[maxFront] < left) {
                maxFront++;
            }
            if (minDeque[minFront] < left) {
                minFront++;
            }
        }

        int currentLen = right - left + 1;
        if (currentLen > maxLen) {
            maxLen = currentLen;
        }
    }

    free(maxDeque);
    free(minDeque);
    return maxLen;
}

int main() {
    int nums1[] = {8, 2, 4, 7};
    printf("%d\n", longestSubarray(nums1, 4, 4));

    int nums2[] = {10, 1, 2, 4, 7, 2};
    printf("%d\n", longestSubarray(nums2, 6, 5));

    int nums3[] = {4, 2, 2, 2, 4, 4, 2, 2};
    printf("%d\n", longestSubarray(nums3, 8, 0));

    return 0;
}
