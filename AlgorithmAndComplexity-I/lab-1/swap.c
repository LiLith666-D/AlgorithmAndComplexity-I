#include <stdio.h>
#include <time.h>

int main() {
    int a, b, temp;
    clock_t start, end;
    double time_taken;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    start = clock();

    temp = a;
    a = b;
    b = temp;

    end = clock();

    printf("After swapping: a = %d, b = %d\n", a, b);

    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time taken to swap numbers: %f seconds\n", time_taken);

    return 0;
}
