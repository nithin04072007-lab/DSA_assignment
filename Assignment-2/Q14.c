/* 13) Given the root of a binary tree, return the level order traversal of its nodes' values. (i.e., from left to right, level by level). */

#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

int** levelOrder(struct TreeNode* root, int* returnSize, int** returnColumnSizes) {
    if (root == NULL) {
        *returnSize = 0;
        *returnColumnSizes = NULL;
        return NULL;
    }

    int** result = (int**)malloc(2000 * sizeof(int*));
    *returnColumnSizes = (int*)malloc(2000 * sizeof(int));
    *returnSize = 0;

    struct TreeNode* queue[2000];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        int levelSize = rear - front;
        (*returnColumnSizes)[*returnSize] = levelSize;
        result[*returnSize] = (int*)malloc(levelSize * sizeof(int));

        for (int i = 0; i < levelSize; i++) {
            struct TreeNode* curr = queue[front++];
            result[*returnSize][i] = curr->val;
            if (curr->left != NULL) {
                queue[rear++] = curr->left;
            }
            if (curr->right != NULL) {
                queue[rear++] = curr->right;
            }
        }
        (*returnSize)++;
    }

    return result;
}

struct TreeNode* createNode(int val) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void printLevelOrder(int** res, int returnSize, int* returnColumnSizes) {
    printf("[");
    for (int i = 0; i < returnSize; i++) {
        printf("[");
        for (int j = 0; j < returnColumnSizes[i]; j++) {
            printf("%d", res[i][j]);
            if (j < returnColumnSizes[i] - 1) printf(",");
        }
        printf("]");
        if (i < returnSize - 1) printf(",");
    }
    printf("]\n");
}

int main() {
    int returnSize;
    int* returnColumnSizes;

    struct TreeNode* root1 = createNode(3);
    root1->left = createNode(9);
    root1->right = createNode(20);
    root1->right->left = createNode(15);
    root1->right->right = createNode(7);
    int** res1 = levelOrder(root1, &returnSize, &returnColumnSizes);
    printLevelOrder(res1, returnSize, returnColumnSizes);

    struct TreeNode* root2 = createNode(1);
    int** res2 = levelOrder(root2, &returnSize, &returnColumnSizes);
    printLevelOrder(res2, returnSize, returnColumnSizes);

    struct TreeNode* root3 = NULL;
    int** res3 = levelOrder(root3, &returnSize, &returnColumnSizes);
    printLevelOrder(res3, returnSize, returnColumnSizes);

    return 0;
}
