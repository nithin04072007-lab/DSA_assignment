/* 8) Given the root of a binary tree, return the inorder traversal of its nodes' values. */

#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

void inorderHelper(struct TreeNode* root, int* result, int* returnSize) {
    if (root == NULL) {
        return;
    }
    inorderHelper(root->left, result, returnSize);
    result[(*returnSize)++] = root->val;
    inorderHelper(root->right, result, returnSize);
}

int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int* result = (int*)malloc(100 * sizeof(int));
    *returnSize = 0;
    inorderHelper(root, result, returnSize);
    return result;
}

struct TreeNode* createNode(int val) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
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

    struct TreeNode* root1 = createNode(1);
    root1->right = createNode(2);
    root1->right->left = createNode(3);
    int* res1 = inorderTraversal(root1, &returnSize);
    printArray(res1, returnSize);
    free(res1);

    struct TreeNode* root2 = createNode(1);
    root2->left = createNode(2);
    root2->right = createNode(3);
    root2->left->left = createNode(4);
    root2->left->right = createNode(5);
    root2->left->right->left = createNode(6);
    root2->left->right->right = createNode(7);
    root2->right->right = createNode(8);
    root2->right->right->left = createNode(9);
    int* res2 = inorderTraversal(root2, &returnSize);
    printArray(res2, returnSize);
    free(res2);

    struct TreeNode* root3 = NULL;
    int* res3 = inorderTraversal(root3, &returnSize);
    printArray(res3, returnSize);
    free(res3);

    struct TreeNode* root4 = createNode(1);
    int* res4 = inorderTraversal(root4, &returnSize);
    printArray(res4, returnSize);
    free(res4);

    return 0;
}
