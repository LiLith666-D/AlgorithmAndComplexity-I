#include <stdio.h>

int main() {
    int arr[100], n, i, emergency;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    printf("Enter patient IDs:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter emergency patient ID: ");
    scanf("%d", &emergency);

    for(i = n; i > 0; i--) {
        arr[i] = arr[i - 1];
    }

    arr[0] = emergency;
    n++;

    printf("Updated list:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
