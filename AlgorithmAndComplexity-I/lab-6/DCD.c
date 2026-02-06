#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};
struct Node* head = NULL;

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = newNode->prev = NULL;
    return newNode;
}
void display() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    do {
        printf("%d", temp->data);
        temp = temp->next;
        if (temp != head)
            printf(" <-> ");
    } while (temp != head);
    printf("\n");
}
void insertAtEnd(int value) {
    struct Node* newNode = createNode(value);
    if (head == NULL) {
        head = newNode;
        head->next = head;
        head->prev = head;
    } else {
        struct Node* last = head->prev;
        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;
    }
}
void deleteAtBeginning() {
    if (head == NULL) return;
    if (head->next == head) {
        free(head);
        head = NULL;
        return;
    }
    struct Node* last = head->prev;
    struct Node* temp = head;
    head = head->next;
    head->prev = last;
    last->next = head;
    free(temp);
}
void deleteAtEnd() {
    if (head == NULL) return;
    if (head->next == head) {
        free(head);
        head = NULL;
        return;
    }
    struct Node* last = head->prev;
    last->prev->next = head;
    head->prev = last->prev;
    free(last);
}
void deleteAtPosition(int pos) {
    if (head == NULL) return;
    if (pos <= 1) {
        deleteAtBeginning();
        return;
    }
    struct Node* temp = head;
    int count = 1;
    do {
        if (count == pos) {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            if (temp == head) head = temp->next;
            free(temp);
            return;
        }
        temp = temp->next;
        count++;
    } while (temp != head);
}
int main() {
    int n, value, choice, pos;

    printf("Enter number of elements in initial list: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        insertAtEnd(value);
    }
    printf("Initial List: ");
    display();
    do {
        printf("\nDeletion Menu:\n");
        printf("1. Delete at Beginning\n");
        printf("2. Delete at End\n");
        printf("3. Delete at Position\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                deleteAtBeginning();
                display();
                break;
            case 2:
                deleteAtEnd();
                display();
                break;
            case 3:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAtPosition(pos);
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 4);
    return 0;
}
