#include <stdio.h>

int main() {
    int size, n, key;
    printf("Enter size of hash table: ");
    scanf("%d", &size);

    int table[size];
    for(int i = 0; i < size; i++)
        table[i] = -1;

    printf("Enter number of elements to insert: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &key);
        int index = key % size;
        int i1 = 1, newIndex = index;
        while(table[newIndex] != -1) {
            newIndex = (index + i1*i1) % size;
            i1++;
            if(i1 == size) {
                printf("Table is full! Cannot insert %d\n", key);
                break;
            }
        }
        table[newIndex] = key;
    }

    printf("Quadratic Probing Hash Table:\n");
    for(int i = 0; i < size; i++) {
        printf("[%d]: ", i);
        if(table[i] != -1)
            printf("%d", table[i]);
        printf("\n");
    }

    return 0;
}
