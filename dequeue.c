#include <stdio.h>
#include <stdlib.h>

struct QNode {
    int data;
    struct QNode *prev;
    struct QNode *next;
};

struct QNode *front = NULL;
struct QNode *rear = NULL;

void insertFront(int val) {
    struct QNode *newNode = (struct QNode*)malloc(sizeof(struct QNode));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = front;

    if (front == NULL)
        rear = newNode;
    else
        front->prev = newNode;
    front = newNode;
}

void insertRear(int val) {
    struct QNode *newNode = (struct QNode*)malloc(sizeof(struct QNode));
    newNode->data = val;
    newNode->next = NULL;
    newNode->prev = rear;

    if (rear == NULL)
        front = newNode;
    else
        rear->next = newNode;
    rear = newNode;
}

void deleteFront() {
    if (front == NULL) {
        printf("Deque Underflow!\n");
        return;
    }
    struct QNode *temp = front;
    printf("Deleted from Front: %d\n", temp->data);
    front = front->next;
    if (front == NULL)
        rear = NULL;
    else
        front->prev = NULL;
    free(temp);
}

void deleteRear() {
    if (rear == NULL) {
        printf("Deque Underflow!\n");
        return;
    }
    struct QNode *temp = rear;
    printf("Deleted from Rear: %d\n", temp->data);
    rear = rear->prev;
    if (rear == NULL)
        front = NULL;
    else
        rear->next = NULL;
    free(temp);
}

void displayDeque() {
    struct QNode *temp = front;
    printf("Deque: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    insertFront(20);
    insertFront(10);
    insertRear(30);
    insertRear(40);
    displayDeque();
    deleteFront();
    deleteRear();
    displayDeque();
    return 0;
}