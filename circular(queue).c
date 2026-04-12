#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *arr;
    int front;
    int rear;
    int capacity;
} Queue;

Queue* createQueue(int capacity) {
    Queue* q = (Queue*)malloc(sizeof(Queue));
    q->capacity = capacity;
    q->front = -1;
    q->rear = -1;
    q->arr = (int*)malloc(capacity * sizeof(int));
    return q;
}

int is_empty(Queue* q) {
    return (q->front == -1);
}

int is_full(Queue* q) {
    return ((q->rear + 1) % q->capacity == q->front);
}

void enqueue(Queue* q, int data) {
    if (is_full(q)) {
        printf("Queue Overflow\n");
        return;
    }

    if (is_empty(q)) {
        q->front = q->rear = 0;
    } else {
        q->rear = (q->rear + 1) % q->capacity;
    }

    q->arr[q->rear] = data;
}

int dequeue(Queue* q) {
    if (is_empty(q)) {
        printf("Queue Underflow\n");
        return -1;
    }

    int value = q->arr[q->front];

    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front = (q->front + 1) % q->capacity;
    }

    return value;
}

int front_element(Queue* q) {
    if (is_empty(q)) {
        return -1;
    }
    return q->arr[q->front];
}

int main() {
    Queue* q = createQueue(5);

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);

    printf("Front: %d\n", front_element(q));

    printf("Dequeued: %d\n", dequeue(q));
    printf("Dequeued: %d\n", dequeue(q));

    printf("Is Empty: %s\n", is_empty(q) ? "True" : "False");

    return 0;
}