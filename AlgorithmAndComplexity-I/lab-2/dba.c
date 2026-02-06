#include <stdio.h>

int main() {
    int arr[100], n, i, item, pos;

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter items:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Before insertion:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nEnter item to insert: ");
    scanf("%d", &item);

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 0 || pos > n) {
        printf("Invalid position\n");
    } else {
        for(i = n; i > pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos-1] = item;
        n++;

        printf("After insertion:\n");
        for(i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
