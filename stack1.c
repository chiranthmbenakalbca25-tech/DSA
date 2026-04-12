#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *arr;
    int top;
    int capacity;
} Stack;


Stack* createStack(int capacity) {
    Stack *s = (Stack*)malloc(sizeof(Stack));
    s->capacity = capacity;
    s->top = -1;
    s->arr = (int*)malloc(capacity * sizeof(int));
    return s;
}


int empty(Stack *s) {
    return (s->top == -1);
}


void push(Stack *s, int data) {
    if (s->top == s->capacity - 1) {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[++s->top] = data;
}


int pop(Stack *s) {
    if (empty(s)) {
        printf("Stack Underflow\n");
        return -1;  
    }
    return s->arr[s->top--];
}


int peek(Stack *s) {
    if (empty(s)) {
        return -1;  
    }
    return s->arr[s->top];
}


int main() {
    Stack *s = createStack(5);

    push(s, 10);
    push(s, 20);
    push(s, 30);

    printf("Top element: %d\n", peek(s));

    printf("Popped: %d\n", pop(s));
    printf("Popped: %d\n", pop(s));

    printf("Is Empty: %s\n", empty(s) ? "True" : "False");

    return 0;
}