#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;};
struct node *front = NULL, *rear = NULL;
void enqueue(int val) {
    struct node *newNode = (struct node *) malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;}
    newNode->data = val;
    newNode->next = NULL;
    if (front == NULL && rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;}
    printf("%d enqueued into queue.\n", val);}
void dequeue() {
    if (front == NULL) {
        printf("Queue is empty (Underflow)!\n");
    } else {
        struct node *temp = front;
        printf("Dequeued element: %d\n", front->data);
        front = front->next;
        if (front == NULL) rear = NULL;
        free(temp);}}
void display() {
    if (front == NULL) {
        printf("Queue is empty.\n");
    } else {
        struct node *temp = front;
        printf("Queue elements:\n");
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;}
        printf("NULL\n");}}
int main() {
    int choice, val;
    while (1) {
        printf("\nQueue Menu\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            printf("Enter value to enqueue: ");
            scanf("%d", &val);
            enqueue(val);
            display();
            break;
        case 2:
            dequeue();
            display();
            break;
        case 3:
            exit(0);
        default:
            printf("Invalid choice! Try again.\n"); }}
    return 0;}
