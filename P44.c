#include <stdio.h>

int main() {
    int n, t1 = 0, t2 = 1, next, count = 1;
    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a positive integer.\n");
        return 0;
    }

    printf("Fibonacci Series: ");
    while (count <= n) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
        count++;
    }
    printf("\n");
    return 0;
}
