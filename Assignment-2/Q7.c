/* 7) Given the head of a sorted linked list, delete all duplicates such that each element appears only once. Return the linked list sorted as well. */

#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* deleteDuplicates(struct ListNode* head) {
    struct ListNode* current = head;

    while (current != NULL && current->next != NULL) {
        if (current->val == current->next->val) {
            struct ListNode* temp = current->next;
            current->next = current->next->next;
            free(temp);
        } else {
            current = current->next;
        }
    }

    return head;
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
    head1->next = createNode(1);
    head1->next->next = createNode(2);

    head1 = deleteDuplicates(head1);
    printList(head1);

    struct ListNode* head2 = createNode(1);
    head2->next = createNode(1);
    head2->next->next = createNode(2);
    head2->next->next->next = createNode(3);
    head2->next->next->next->next = createNode(3);

    head2 = deleteDuplicates(head2);
    printList(head2);

    return 0;
}
