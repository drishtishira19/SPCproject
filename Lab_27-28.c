/*
 * Lab: Lectures 27-28
 * Prints the first n terms of the Fibonacci series.
 */
#include <stdio.h>

int main(void) {
    int n;
    long long a = 0, b = 1;

    printf("Enter number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Enter a positive integer.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (int i = 1; i <= n; i++) {
        printf("%lld%s", a, (i < n) ? " " : "\n");
        long long next = a + b;
        a = b;
        b = next;
    }

    return 0;
}
