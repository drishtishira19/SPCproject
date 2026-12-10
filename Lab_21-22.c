/*
 * Lab: Lectures 21-22
 * Computes the sum of the first n natural numbers using a while loop.
 */
#include <stdio.h>

int main(void) {
    int n, i = 1;
    long long sum = 0;

    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
