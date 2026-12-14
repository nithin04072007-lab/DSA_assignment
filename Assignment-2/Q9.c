/* 9) Given an integer n, return all the structurally unique BST's (binary search trees), which has exactly n nodes of unique values from 1 to n. Return the answer in any order. */

#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* createNode(int val) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct TreeNode** buildTrees(int start, int end, int* returnSize) {
    if (start > end) {
        struct TreeNode** base = (struct TreeNode**)malloc(sizeof(struct TreeNode*));
        base[0] = NULL;
        *returnSize = 1;
        return base;
    }

    struct TreeNode** allTrees = (struct TreeNode**)malloc(1500 * sizeof(struct TreeNode*));
    int count = 0;

    for (int i = start; i <= end; i++) {
        int leftSize = 0, rightSize = 0;
        struct TreeNode** leftTrees = buildTrees(start, i - 1, &leftSize);
        struct TreeNode** rightTrees = buildTrees(i + 1, end, &rightSize);

        for (int l = 0; l < leftSize; l++) {
            for (int r = 0; r < rightSize; r++) {
                struct TreeNode* root = createNode(i);
                root->left = leftTrees[l];
                root->right = rightTrees[r];
                allTrees[count++] = root;
            }
        }

        free(leftTrees);
        free(rightTrees);
    }

    *returnSize = count;
    return allTrees;
}

struct TreeNode** generateTrees(int n, int* returnSize) {
    if (n == 0) {
        *returnSize = 0;
        return NULL;
    }
    return buildTrees(1, n, returnSize);
}

void printTreeLevelOrder(struct TreeNode* root) {
    if (!root) {
        printf("[]");
        return;
    }
    struct TreeNode* queue[100];
    int front = 0, rear = 0;
    queue[rear++] = root;

    int output[100];
    int outIdx = 0;

    while (front < rear) {
        struct TreeNode* curr = queue[front++];
        if (curr) {
            output[outIdx++] = curr->val;
            queue[rear++] = curr->left;
            queue[rear++] = curr->right;
        } else {
            output[outIdx++] = -1;
        }
    }

    while (outIdx > 0 && output[outIdx - 1] == -1) {
        outIdx--;
    }

    printf("[");
    for (int i = 0; i < outIdx; i++) {
        if (output[i] == -1) printf("null");
        else printf("%d", output[i]);
        if (i < outIdx - 1) printf(",");
    }
    printf("]");
}

void printAllTrees(struct TreeNode** trees, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printTreeLevelOrder(trees[i]);
        if (i < size - 1) printf(",");
    }
    printf("]\n");
}

int main() {
    int size1;
    struct TreeNode** res1 = generateTrees(3, &size1);
    printAllTrees(res1, size1);
    free(res1);

    int size2;
    struct TreeNode** res2 = generateTrees(1, &size2);
    printAllTrees(res2, size2);
    free(res2);

    return 0;
}
