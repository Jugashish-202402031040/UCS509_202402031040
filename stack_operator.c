#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;


int isEmpty() {
    return (top == -1);
}

void push(int val) {
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    top++;
    stack[top] = val;
}


void pop() {
    if (isEmpty()) {
        printf("Stack Underflow!\n");
        return;
    }
    printf("Popped: %d\n", stack[top]);
    top--;
}


void peek() {
    if (isEmpty()) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Top element: %d\n", stack[top]);
}


void display() {
    if (isEmpty()) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Stack elements: ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    push(10); push(20); push(30);
    display();
    peek();
    pop();
    display();
    return 0;
}