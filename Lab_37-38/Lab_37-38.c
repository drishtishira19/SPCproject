/*
 * Lab: Lectures 37-38
 * Displays all prime numbers in an interval using a user-defined function.
 */
#include <stdio.h>

int isPrime(int n) {
    if (n < 2) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    for (int i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int low, high;

    printf("Enter lower and upper bounds: ");
    if (scanf("%d %d", &low, &high) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (low > high) {
        int temp = low;
        low = high;
        high = temp;
    }

    printf("Primes between %d and %d:", low, high);
    for (int n = low; n <= high; n++) {
        if (isPrime(n)) {
            printf(" %d", n);
        }
    }
    printf("\n");

    return 0;
}
