#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100
int stack[MAX_SIZE];
int top = -1;

void push(int value) {
    if (top == MAX_SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = value;
    printf("Pushed %d\n", value);
}

int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack[top--];
}

int peek() {
    if (top == -1) return -1;
    return stack[top];
}

int main() {
    push(10);
    push(20);
    push(30);

    printf("Top element is: %d\n", peek());

    printf("Popped: %d\n", pop());
    printf("Popped: %d\n", pop());
    
    printf("Top element is now: %d\n", peek());

    return 0;
}   