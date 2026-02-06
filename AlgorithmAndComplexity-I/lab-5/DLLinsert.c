#include <stdio.h>
#include <stdlib.h>

// Node structure
struct node {
    int data;
    struct node* next;
    struct node* prev;
};

struct node* head = NULL;
struct node* tail = NULL;

// Function to create a new node
struct node* create_node(int data) {
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;
    new_node->prev = NULL;
    return new_node;
}

// Insert at beginning
void insert_at_head(int data) {
    struct node* new_node = create_node(data);
    if (head == NULL) {
        head = tail = new_node;
    } else {
        new_node->data = data;
        new_node->next = head;
        head->prev = new_node;
        head = new_node;
    }
}

// Insert at end
void insert_at_tail(int data) {
    struct node* new_node = create_node(data);
    if (head == NULL) {
        head = tail = new_node;
    } else {
           new_node->data = data;
        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
    }
}

// Insert at any position (1-based index)
void insert_at_position(int data, int pos) {
    if (pos <= 0) {
        printf("Invalid position!\n");
        return;
    }

    if (pos == 1) {
        insert_at_head(data);
        return;
    }

    struct node* temp = head;
    int i = 1;
    while (temp != NULL && i < pos - 1) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL) {
        printf("Position out of range!\n");
        return;
    }

    if (temp == tail) {
        insert_at_tail(data);
        return;
    }

    struct node* new_node = create_node(data);
    new_node->next = temp->next;
    new_node->prev = temp;
    temp->next->prev = new_node;
    temp->next = new_node;
}

// Display the list
void display() {
    struct node* temp = head;
    if (temp == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Doubly Linked List: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, data, pos;

    // --- PREDEFINED LIST ---
    insert_at_tail(10);
    insert_at_tail(20);
    insert_at_tail(30);
    insert_at_tail(40);
    insert_at_tail(50);

    printf("Initial Predefined List:\n");
    display();

    // --- MENU LOOP ---
    while (1) {
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                insert_at_head(data);
                display();
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insert_at_tail(data);
                display();
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &data);
                printf("Enter position: ");
                scanf("%d", &pos);
                insert_at_position(data, pos);
                display();
                break;

            case 4:
                printf("Exited...\n");
                exit(0);

            default:
                printf("Invalid choice!!!\n");
        }
    }
    return 0;
}
