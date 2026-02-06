#include <stdio.h>

int binarySearch(int arr[], int n, int key) {
    int low=0, high=n-1;
    while(low <= high) {
        int mid = (low+high)/2;
        if(arr[mid] == key) return mid;
        else if(arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int n, key;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements in sorted order:\n", n);
    for(int i=0;i<n;i++) scanf("%d", &arr[i]);

    printf("Enter key to search: ");
    scanf("%d",&key);

    int idx = binarySearch(arr, n, key);
    if(idx != -1) printf("Key found at index %d\n", idx);
    else printf("Key not found\n");

    return 0;
}
