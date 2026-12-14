/* 11) Given the roots of two binary trees p and q, write a function to check if they are the same or not. Two binary trees are considered the same if they are structurally identical, and the nodes have the same value. */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

bool isSameTree(struct TreeNode* p, struct TreeNode* q) {
    if (p == NULL && q == NULL) {
        return true;
    }
    if (p == NULL || q == NULL) {
        return false;
    }
    if (p->val != q->val) {
        return false;
    }
    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}

struct TreeNode* createNode(int val) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

int main() {
    struct TreeNode* p1 = createNode(1);
    p1->left = createNode(2);
    p1->right = createNode(3);

    struct TreeNode* q1 = createNode(1);
    q1->left = createNode(2);
    q1->right = createNode(3);

    printf("%s\n", isSameTree(p1, q1) ? "true" : "false");

    struct TreeNode* p2 = createNode(1);
    p2->left = createNode(2);

    struct TreeNode* q2 = createNode(1);
    q2->right = createNode(2);

    printf("%s\n", isSameTree(p2, q2) ? "true" : "false");

    struct TreeNode* p3 = createNode(1);
    p3->left = createNode(2);
    p3->right = createNode(1);

    struct TreeNode* q3 = createNode(1);
    q3->left = createNode(1);
    q3->right = createNode(2);

    printf("%s\n", isSameTree(p3, q3) ? "true" : "false");

    return 0;
}
