/* 12) You are given the root of a binary search tree (BST), where the values of exactly two nodes of the tree were swapped by mistake. Recover the tree without changing its structure. */

#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* firstElement = NULL;
struct TreeNode* secondElement = NULL;
struct TreeNode* prevElement = NULL;

void traverse(struct TreeNode* root) {
    if (root == NULL) {
        return;
    }

    traverse(root->left);

    if (prevElement != NULL && prevElement->val > root->val) {
        if (firstElement == NULL) {
            firstElement = prevElement;
        }
        secondElement = root;
    }
    prevElement = root;

    traverse(root->right);
}

void recoverTree(struct TreeNode* root) {
    firstElement = NULL;
    secondElement = NULL;
    prevElement = NULL;

    traverse(root);

    if (firstElement != NULL && secondElement != NULL) {
        int temp = firstElement->val;
        firstElement->val = secondElement->val;
        secondElement->val = temp;
    }
}

struct TreeNode* createNode(int val) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void printTreeLevelOrder(struct TreeNode* root) {
    if (!root) {
        printf("[]\n");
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
            output[outIdx++] = -1000000;
        }
    }

    while (outIdx > 0 && output[outIdx - 1] == -1000000) {
        outIdx--;
    }

    printf("[");
    for (int i = 0; i < outIdx; i++) {
        if (output[i] == -1000000) printf("null");
        else printf("%d", output[i]);
        if (i < outIdx - 1) printf(",");
    }
    printf("]\n");
}

int main() {
    struct TreeNode* root1 = createNode(1);
    root1->left = createNode(3);
    root1->left->right = createNode(2);

    recoverTree(root1);
    printTreeLevelOrder(root1);

    struct TreeNode* root2 = createNode(3);
    root2->left = createNode(1);
    root2->right = createNode(4);
    root2->right->left = createNode(2);

    recoverTree(root2);
    printTreeLevelOrder(root2);

    return 0;
}
