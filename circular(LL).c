#include <stdio.h>
#include <stdlib.h>

typedef struct CircularNode {
    int data;
    struct CircularNode* next;
} CircularNode;

typedef struct {
    CircularNode* head;
} CircularLinkedList;

CircularLinkedList* createList() {
    CircularLinkedList* list = (CircularLinkedList*)malloc(sizeof(CircularLinkedList));
    list->head = NULL;
    return list;
}

void insert_at_beginning(CircularLinkedList* list, int data) {
    CircularNode* newNode = (CircularNode*)malloc(sizeof(CircularNode));
    newNode->data = data;

    if (list->head == NULL) {
        newNode->next = newNode;
        list->head = newNode;
        return;
    }

    CircularNode* temp = list->head;

    while (temp->next != list->head) {
        temp = temp->next;
    }

    newNode->next = list->head;
    temp->next = newNode;
    list->head = newNode;
}

void traverse(CircularLinkedList* list) {
    if (list->head == NULL) {
        printf("List is empty\n");
        return;
    }

    CircularNode* temp = list->head;

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != list->head);

    printf("(back to head)\n");
}

int main() {
    CircularLinkedList* list = createList();

    insert_at_beginning(list, 10);
    insert_at_beginning(list, 20);
    insert_at_beginning(list, 30);

    printf("Circular Linked List: ");
    traverse(list);

    return 0;
}