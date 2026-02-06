#include <stdio.h>
#define MAX 100
void insert(int queue[], int max, int *front, int *rear, int item) {
    if (*rear + 1 == max) {
        printf("overflow\n");
    } else {
        if (*front == -1 && *rear == -1) {
            *front = 0;
            *rear = 0;
        } else {
            *rear = *rear + 1;}
        queue[*rear] = item;
        printf("%d inserted.\n", item);}}
int delete(int queue[], int max, int *front, int *rear) {
    int y;
    if (*front == -1 || *front > *rear) {
        printf("underflow\n");
        return -1;
    } else {
        y = queue[*front];
        if (*front == *rear) {
            *front = *rear = -1;
        } else {
            *front = *front + 1; }
        return y;}}
void display(int queue[], int front, int rear) {
    int i;
    if (rear == -1) {
        printf("Empty queue\n");
    } else {
        printf("Queue elements: ");
        for (i = front; i <= rear; i++) {
            printf("%d ", queue[i]);}
        printf("\n");}}
int main() {
    int queue[MAX];
    int front = -1, rear = -1;
    int choice, item, deleted, max = MAX;
    while (1) {
        printf("\nQueue Menu\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &item);
                insert(queue, max, &front, &rear, item);
                display(queue, front, rear);
                break;
            case 2:
                deleted = delete(queue, max, &front, &rear);
                if (deleted != -1)
                    printf("Deleted %d\n", deleted);
                display(queue, front, rear);
                break;
            case 3:
                return 0;
            default:
                printf("Invalid choice!\n");}}
    return 0;}
