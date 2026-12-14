/*3) You are given the heads of two sorted linked lists list1 and list2.Merge the two lists into
one sorted list. The merged list must contain all the original nodes, with their links rearranged
so that the values are in non-decreasing order. Return the head of the merged linked list.*/
#include <stdio.h>
#include <stdlib.h>

// Definition for singly-linked list
struct ListNode {
    int val;
    struct ListNode *next;
};

// Function to merge two sorted linked lists by rearranging links
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    // Dummy node acts as a starting point to simplify edge cases
    struct ListNode dummy;
    struct ListNode* tail = &dummy;
    dummy.next = NULL;

    // Traverse both lists and link the smaller node to the merged list
    while (list1 != NULL && list2 != NULL) {
        if (list1->val <= list2->val) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }

    // Attach the remaining nodes from whichever list is not empty
    if (list1 != NULL) {
        tail->next = list1;
    } else {
        tail->next = list2;
    }

    return dummy.next;
}

// Helper function to create a new node
struct ListNode* createNode(int val) {
    struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

// Helper function to print the linked list
void printList(struct ListNode* head) {
    printf("[");
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) printf(",");
        head = head->next;
    }
    printf("]\n");
}

int main() {
    // Example 1: list1 = [1,2,4], list2 = [1,3,4]
    struct ListNode* list1 = createNode(1);
    list1->next = createNode(2);
    list1->next->next = createNode(4);

    struct ListNode* list2 = createNode(1);
    list2->next = createNode(3);
    list2->next->next = createNode(4);

    struct ListNode* merged1 = mergeTwoLists(list1, list2);
    printf("Example 1 Output: ");
    printList(merged1);

    // Example 2: list1 = [], list2 = []
    struct ListNode* merged2 = mergeTwoLists(NULL, NULL);
    printf("Example 2 Output: ");
    printList(merged2);

    return 0;
}
