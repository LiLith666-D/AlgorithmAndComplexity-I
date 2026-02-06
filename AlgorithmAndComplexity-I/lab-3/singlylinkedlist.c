#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void insertFront(struct Node** head_ref, int new_data);
void insertEnd(struct Node** head_ref, int new_data);
void insertAtPosition(struct Node** head_ref, int position, int new_data);
void printList(struct Node* node);

void insertFront(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*) malloc(sizeof(struct Node));
    new_node->data = new_data;
    new_node->next = *head_ref;
    *head_ref = new_node;
    printf("List after insertion at beginning: ");
    printList(*head_ref);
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

void insertAtPosition(struct Node** head_ref, int position, int new_data) {
    if (position < 1)
        return;

    struct Node* new_node = (struct Node*) malloc(sizeof(struct Node));
    new_node->data = new_data;

    if (position == 1) {
        new_node->next = *head_ref;
        *head_ref = new_node;
        printf("List after insertion at position %d: ", position);
        printList(*head_ref);
        return;
    }

    struct Node* temp = *head_ref;
    for (int i = 1; i < position - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        free(new_node);
        printf("Position %d not valid.\n", position);
        return;
    }

    new_node->next = temp->next;
    temp->next = new_node;
    printf("List after insertion at position %d: ", position);
    printList(*head_ref);
}

// Print list
void printList(struct Node* node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}
//Main function
int main() {
    struct Node* head = NULL;

    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);
    insertEnd(&head, 40);

    printf("Initial list: ");
    printList(head);

    int choice, value, position;
    while (1) {
        printf("\n1. Insert at Beginning\n2. Insert at End\n3. Insert at Position\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertFront(&head, value);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(&head, value);
                printf("List after insertion at end: ");
                printList(head);
                break;
            case 3:
                printf("Enter position: ");
                scanf("%d", &position);
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtPosition(&head, position, value);
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
