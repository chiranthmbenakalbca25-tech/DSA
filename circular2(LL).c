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

void insert_at_end(CircularLinkedList* list, int data) {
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

    temp->next = newNode;
    newNode->next = list->head;
}

void delete_node(CircularLinkedList* list, int data) {
    if (list->head == NULL) {
        printf("List is empty\n");
        return;
    }

    CircularNode *curr = list->head, *prev = NULL;

    if (curr->next == curr && curr->data == data) {
        free(curr);
        list->head = NULL;
        return;
    }

    if (curr->data == data) {
        CircularNode* last = list->head;

        while (last->next != list->head) {
            last = last->next;
        }

        list->head = curr->next;
        last->next = list->head;
        free(curr);
        return;
    }

    prev = curr;
    curr = curr->next;

    while (curr != list->head) {
        if (curr->data == data) {
            prev->next = curr->next;
            free(curr);
            return;
        }
        prev = curr;
        curr = curr->next;
    }

    printf("Element not found\n");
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

    insert_at_end(list, 10);
    insert_at_end(list, 20);
    insert_at_end(list, 30);

    printf("List: ");
    traverse(list);

    delete_node(list, 20);

    printf("After deletion: ");
    traverse(list);

    return 0;
}