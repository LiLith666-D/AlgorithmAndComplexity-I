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
        int originalIndex = index;
        while(table[index] != -1) {
            index = (index + 1) % size;
            if(index == originalIndex) {
                printf("Table is full! Cannot insert %d\n", key);
                break;
            }}
        table[index] = key;
    }
    printf("Linear Probing Hash Table:\n"  if (front == NULL)  // if queue becomes empty
    rear = NULL;);
    for(int i = 0; i < size; i++) {
        printf("[%d]: ", i);
        if(table[i] != -1)
            printf("%d", table[i]);
        printf("\n");
    }
    return 0;
}
