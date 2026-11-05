#include <stdio.h>


struct Node {
    int data;
    struct Node *prev; 
    struct Node *next;
};


int countNodes(struct Node *head) {
    int count = 0;
    struct Node *temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}


void findMinMax(struct Node *head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    int min = head->data;
    int max = head->data;
    struct Node *temp = head->next;

    while (temp != NULL) {
        if (temp->data < min) min = temp->data;
        if (temp->data > max) max = temp->data;
        temp = temp->next;
    }
    printf("Minimum = %d, Maximum = %d\n", min, max);
}