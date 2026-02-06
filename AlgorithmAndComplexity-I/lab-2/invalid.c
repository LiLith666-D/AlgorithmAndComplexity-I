#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int pos;

    printf("Enter position to insert: ");
    scanf("%d", &pos);

    if(pos < 0 || pos > 5) {
        printf("Invalid position\n");
    } else {
        printf("Valid position, insertion can be done.\n");
    }

    return 0;
}
