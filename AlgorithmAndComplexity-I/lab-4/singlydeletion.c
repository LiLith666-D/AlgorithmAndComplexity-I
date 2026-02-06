#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void deleteFront(struct Node** head_ref);
void deleteEnd(struct Node** head_ref);
void deleteAtPosition(struct Node** head_ref, int position);
void printList(struct Node* node);

void deleteFront(struct Node** head_ref) {
    if (*head_ref == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = *head_ref;
    *head_ref = (*head_ref)->next;
    free(temp);
    printf("List after deletion at beginning: ");
    printList(*head_ref);
}

void deleteEnd(struct Node** head_ref) {
    if (*head_ref == NULL) {
        printf("List is empty.\n");
        return;
    }

    if ((*head_ref)->next == NULL) {
        free(*head_ref);
        *head_ref = NULL;
    } else {
        struct Node* temp = *head_ref;
        while (temp->next->next != NULL)
            temp = temp->next;

        free(temp->next);
        temp->next = NULL;
    }

    printf("List after deletion at end: ");
    printList(*head_ref);
}

void deleteAtPosition(struct Node** head_ref, int position) {
    if (*head_ref == NULL || position < 1) {
        printf("Invalid position or empty list.\n");
        return;
    }

    struct Node* temp = *head_ref;

    if (position == 1) {
        *head_ref = temp->next;
        free(temp);
        printf("List after deletion at position %d: ", position);
        printList(*head_ref);
        return;
    }

    for (int i = 1; temp != NULL && i < position - 1; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        printf("Position %d not valid.\n", position);
        return;
    }

    struct Node* next = temp->next->next;
    free(temp->next);
    temp->next = next;

    printf("List after deletion at position %d: ", position);
    printList(*head_ref);
}

void printList(struct Node* node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}

void insertEnd(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*) malloc(sizeof(struct Node));
    struct Node* temp = *head_ref;
    new_node->data = new_data;
    new_node->next = NULL;

    if (*head_ref == NULL) {
        *head_ref = new_node;
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = new_node;
}

int main() {
    struct Node* head = NULL;

    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);
    insertEnd(&head, 40);
    insertEnd(&head, 50);

    printf("Initial list: ");
    printList(head);

    int choice, position;

    printf("\n--- Deletion Menu ---\n");
    printf("1. Delete at Beginning\n");
    printf("2. Delete at End\n");
    printf("3. Delete at Position\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            deleteFront(&head);
            break;
        case 2:
            deleteEnd(&head);
            break;
        case 3:
            printf("Enter position to delete: ");
            scanf("%d", &position);
            deleteAtPosition(&head, position);
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0; 
}
