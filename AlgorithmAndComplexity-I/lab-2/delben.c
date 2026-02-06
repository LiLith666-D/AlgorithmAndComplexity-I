#include <stdio.h>

int main() {
    int queue[100], n, i;

    printf("Enter number of customers in queue: ");
    scanf("%d", &n);

    printf("Enter customer IDs:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &queue[i]);
    }

    if(n == 0) {
        printf("Queue is empty. Nothing to delete.\n");
    } else {
        for(i = 0; i < n - 1; i++) {
            queue[i] = queue[i + 1];
        }
        n--;

        printf("Updated queue:\n");
        for(i = 0; i < n; i++) {
            printf("%d ", queue[i]);
        }
    }

    return 0;
}
