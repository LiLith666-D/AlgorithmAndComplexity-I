#include <stdio.h>
#include <stdlib.h>
#define N 100 
int stack[N], top = -1;
void push() {
    int val;
    if (top == N - 1) {
        printf("\nOverflow\n");
    } else {
        printf("Enter the value to push: ");
        scanf("%d", &val);
        top++;
        stack[top] = val;
        printf("%d pushed into stack.\n", val);
    }
}
void pop() {
    if (top == -1) {
        printf("\nUnderflow\n");
    } else {
        printf("Popped element: %d\n", stack[top]);
        top--;
    }
}
void peek() {
    if(top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Top element is: %d\n", stack[top]);
    }
}
void display() {
    if (top == -1) {
        printf("\nStack is empty.\n");
    } else {
        printf("\nStack elements are:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}
int main() {
    int choice;
    while (1) {
        printf("\nStack Menu\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            push();
            display(); 
            break;
        case 2:
            pop();
            display();  
            break;
        case 3: 
            peek(); 
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
