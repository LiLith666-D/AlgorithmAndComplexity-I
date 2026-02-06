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

struct node* create_node(int data) {
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;
    new_node->prev = NULL;
    return new_node;
}

void insert_at_tail(int data) {
    struct node* new_node = create_node(data);
    if (head == NULL) {
        head = tail = new_node;
        return;
    }
    tail->next = new_node;
    new_node->prev = tail;
    tail = new_node;
}

// Delete at beginning
void delete_at_head() {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct node* temp = head;
    if (head == tail) {
        head = tail = NULL;
    } else {
        head = head->next;
        head->prev = NULL;
    }
    free(temp);
    printf("Deleted from beginning.\n");
}

// Delete at end
void delete_at_tail() {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct node* temp = tail;
    if (head == tail) {
        head = tail = NULL;
    } else {
        tail = tail->prev;
        tail->next = NULL;
    }
    free(temp);
    printf("Deleted from end.\n");
}

// Delete at any position (1-based index)
void delete_at_position(int pos) {
    if (head == NULL || pos <= 0) {
        printf("Invalid position!\n");
        return;
    }

    if (pos == 1) {
        delete_at_head();
        return;
    }

    struct node* current = head;
    int i = 1;
    while (i < pos && current != NULL) {
        current = current->next;
        i++;
    }

    if (current == NULL) {
        printf("Invalid position!\n");
        return;
    }

    if (current == tail) {
        delete_at_tail();
        return;
    }

    current->prev->next = current->next;
    current->next->prev = current->prev;
    free(current);
    printf("Deleted at position %d.\n", pos);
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
    int choice, pos;

    // --- PREDEFINED LIST ---
    insert_at_tail(0);
    insert_at_tail(11);
    insert_at_tail(22);
    insert_at_tail(33);
    insert_at_tail(44);

    printf("Initial Predefined List:\n");
    display();

    // --- MENU LOOP ---
    while (1) {
        printf("\n--- Doubly Linked List Deletion Menu ---\n");
        printf("1. Delete at Beginning\n");
        printf("2. Delete at End\n");
        printf("3. Delete at Position\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                delete_at_head();
                display();
                break;

            case 2:
                delete_at_tail();
                display();
                break;

            case 3:
                printf("Enter position: ");
                scanf("%d", &pos);
                delete_at_position(pos);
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
