/*
 * Lab: Lectures 39-40
 * User-defined functions for (a) factorial, (b) prime check, and (c) swap.
 */
#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= (unsigned long long)i;
    }
    return fact;
}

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

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int n = 6;
    int check = 29;
    int a = 15, b = 40;

    printf("(a) Factorial of %d = %llu\n", n, factorial(n));
    printf("(b) %d is %s\n", check, isPrime(check) ? "prime" : "not prime");
    printf("(c) Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("    After swap : a = %d, b = %d\n", a, b);

    return 0;
}
