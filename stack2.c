#include <stdio.h>
#include <stdlib.h>


typedef struct Node {
    int data;
    struct Node* next;
} Node;


typedef struct Stack {
    Node* top;
} Stack;


Stack* createStack() {
    Stack* s = (Stack*)malloc(sizeof(Stack));
    s->top = NULL;
    return s;
}


int empty(Stack* s) {
    return (s->top == NULL);
}


void push(Stack* s, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = s->top;
    s->top = newNode;
}


int pop(Stack* s) {
    if (empty(s)) {
        printf("Stack Underflow\n");
        return -1; // represents None
    }
    Node* temp = s->top;
    int popped = temp->data;
    s->top = temp->next;
    free(temp);
    return popped;
}


int peek(Stack* s) {
    if (empty(s)) {
        return -1;
    }
    return s->top->data;
}


int main() {
    Stack* s = createStack();

    push(s, 10);
    push(s, 20);
    push(s, 30);

    printf("Top element: %d\n", peek(s));

    printf("Popped: %d\n", pop(s));
    printf("Popped: %d\n", pop(s));

    printf("Is Empty: %s\n", empty(s) ? "True" : "False");

    return 0;
}