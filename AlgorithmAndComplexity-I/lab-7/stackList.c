#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
struct Node* head = NULL;
void push() {
    int val;
    struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Enter value to push: ");
    scanf("%d", &val);
    newNode->data = val;
    newNode->next = head;
    head = newNode;
    printf("%d pushed into stack.\n", val);
}
void pop() {
    if (head == NULL) {
        printf("Stack is empty (Underflow)!\n");
    } else {
        struct Node* temp = head;
        printf("Popped element: %d\n", head->data);
        head = head->next;
        free(temp);
    }}
void peek() {
    if (head == NULL) {
        printf("Stack is empty.\n");
    } else {
        printf("Top element is: %d\n", head->data);
    }}
void display() {
    if (head == NULL) {
        printf("Stack is empty.\n");
    } else {
        struct Node* temp = head;
        printf("Stack elements:\n");
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }}

int main() {
            push();
            push();
            push();
            display();
            pop();
            peek();
            display();
   
    return 0;
}
