/*
 * Lab: Lectures 25-26
 * Counts the digits in an integer and prints its reverse.
 */
#include <stdio.h>

int main(void) {
    long long n;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    int isNegative = (n < 0);
    long long temp = isNegative ? -n : n;
    int count = 0;
    long long rev = 0;

    if (temp == 0) {
        count = 1;
    } else {
        while (temp > 0) {
            rev = rev * 10 + (temp % 10);
            temp /= 10;
            count++;
        }
    }

    if (isNegative) {
        rev = -rev;
    }

    printf("Digit count : %d\n", count);
    printf("Reversed    : %lld\n", rev);
    return 0;
}
