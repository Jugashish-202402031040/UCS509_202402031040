#include <stdio.h>


struct CNode {
    int data;
    struct CNode *next;
};

struct CNode *chead = NULL;


void insertBegCLL(int val) {
    struct CNode *newNode = (struct CNode*)malloc(sizeof(struct CNode));
    newNode->data = val;
    if (chead == NULL) {
        chead = newNode;
        newNode->next = chead;
        return;
    }
    struct CNode *temp = chead;
    while (temp->next != chead)
        temp = temp->next;
    newNode->next = chead;
    temp->next = newNode;
    chead = newNode;
}


void insertEndCLL(int val) {
    struct CNode *newNode = (struct CNode*)malloc(sizeof(struct CNode));
    newNode->data = val;
    if (chead == NULL) {
        chead = newNode;
        newNode->next = chead;
        return;
    }
    struct CNode *temp = chead;
    while (temp->next != chead)
        temp = temp->next;
    temp->next = newNode;
    newNode->next = chead;
}


void deleteBegCLL() {
    if (chead == NULL) {
        printf("List is empty!\n");
        return;
    }
    if (chead->next == chead) {
        free(chead);
        chead = NULL;
        return;
    }
    struct CNode *last = chead;
    while (last->next != chead)
        last = last->next;
    struct CNode *del = chead;
    chead = chead->next;
    last->next = chead;
    free(del);
}

void deleteEndCLL() {
    if (chead == NULL) {
        printf("List is empty!\n");
        return;
    }
    if (chead->next == chead) {
        free(chead);
        chead = NULL;
        return;
    }
    struct CNode *temp = chead;
    while (temp->next->next != chead)
        temp = temp->next;
    free(temp->next);
    temp->next = chead;
}


void displayCLL() {
    if (chead == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct CNode *temp = chead;
    printf("CLL: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != chead);
    printf("(Back to Head)\n");
}

int main() {
    
    insertEndCLL(10);
    insertEndCLL(20);
    insertEndCLL(30);
    insertBegCLL(5);
    printf("After Insertions:\n");
    displayCLL();

    
    deleteBegCLL();
    printf("\nAfter Deleting from Beginning:\n");
    displayCLL();

    
    deleteEndCLL();
    printf("\nAfter Deleting from End:\n");
    displayCLL();

    return 0;
}