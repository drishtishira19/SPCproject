/*
 * Lab: Lectures 23-24
 * Checks whether a non-negative integer is an Armstrong number using for loops.
 */
#include <stdio.h>

int main(void) {
    int n, digits = 0;
    long long sum = 0;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    if (n == 0) {
        digits = 1;
    } else {
        for (int temp = n; temp > 0; temp /= 10) {
            digits++;
        }
    }

    for (int temp = n; temp > 0; temp /= 10) {
        int d = temp % 10;
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= d;
        }
        sum += power;
    }

    if (sum == n) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is not an Armstrong number.\n", n);
    }

    return 0;
}
