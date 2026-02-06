#include <stdio.h>
#include <time.h>

int main(void)
{
    int temp,a,b;
    time_t start, end;
    start = time(NULL);
    printf("a: ");
    scanf("%d", &a);
    printf("b: ");
    scanf("%d",&b);
    temp = a;
    a = b;
    b = temp;
    end = time(NULL);
    printf("After swapping: a = %d, b = %d\n", a, b);
    printf("Time taken to print swap is %.2f seconds\n", difftime(end, start));
    return 0;
}

/*#include <stdio.h>
#include <time.h>

int main() {
    int num;
    clock_t start, end;
    double time_taken;

    printf("Enter a number: ");
    scanf("%d", &num);

    start = clock();

    if (num % 2 == 0) {
        printf("%d is even.\n", num);
    } else {
        printf("%d is odd.\n", num);
    }

    end = clock();

    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("Time taken to determine odd/even: %f seconds\n", time_taken);

    return 0;
}*/
