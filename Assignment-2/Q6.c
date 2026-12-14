/* 6) Given the head of a linked list, rotate the list to the right by k places. */

#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (head == NULL || head->next == NULL || k == 0) {
        return head;
    }

    int len = 1;
    struct ListNode* tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
        len++;
    }

    k = k % len;
    if (k == 0) {
        return head;
    }

    tail->next = head;

    int stepsToNewTail = len - k;
    struct ListNode* newTail = tail;
    while (stepsToNewTail > 0) {
        newTail = newTail->next;
        stepsToNewTail--;
    }

    struct ListNode* newHead = newTail->next;
    newTail->next = NULL;

    return newHead;
}

struct ListNode* createNode(int val) {
    struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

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
    struct ListNode* head1 = createNode(1);
    head1->next = createNode(2);
    head1->next->next = createNode(3);
    head1->next->next->next = createNode(4);
    head1->next->next->next->next = createNode(5);

    head1 = rotateRight(head1, 2);
    printList(head1);

    struct ListNode* head2 = createNode(0);
    head2->next = createNode(1);
    head2->next->next = createNode(2);

    head2 = rotateRight(head2, 4);
    printList(head2);

    return 0;
}
