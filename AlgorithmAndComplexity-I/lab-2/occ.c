#include <stdio.h>

int main() {
    int list[100], n, i, value, j;

    printf("Enter number of voter IDs: ");
    scanf("%d", &n);

    printf("Enter voter IDs:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &list[i]);
    }

    printf("Enter voter ID to delete: ");
    scanf("%d", &value);

    j = 0;
    for(i = 0; i < n; i++) {
        if(list[i] != value) {
            list[j++] = list[i];
        }
    }
    n = j;

    printf("Final list:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", list[i]);
    }

    return 0;
}
