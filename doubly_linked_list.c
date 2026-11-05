#include <stdio.h>
#include <stdlib.h>

struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
};

struct DNode *head = NULL;

struct DNode* createNode(int val) {
    struct DNode *newNode = (struct DNode*)malloc(sizeof(struct DNode));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

void insertBegDLL(int val) {
    struct DNode *newNode = createNode(val);
    if (head != NULL) {
        newNode->next = head;
        head->prev = newNode;
    }
    head = newNode;
}

void insertEndDLL(int val) {
    struct DNode *newNode = createNode(val);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct DNode *temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
}

void insertMidDLL(int val, int pos) {
    if (pos <= 1 || head == NULL) {
        insertBegDLL(val);
        return;
    }
    struct DNode *temp = head;
    for (int i = 1; i < pos - 1 && temp->next != NULL; i++) {
        temp = temp->next;
    }
    struct DNode *newNode = createNode(val);
    newNode->next = temp->next;
    newNode->prev = temp;
    if (temp->next != NULL)
        temp->next->prev = newNode;
    temp->next = newNode;
}