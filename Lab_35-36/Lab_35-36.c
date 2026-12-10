/*
 * Lab: Lectures 35-36
 * (a) First 10 Fibonacci numbers
 * (b) Sum of even numbers from 1 to N
 * (c) Loop control using continue, break, and goto
 */
#include <stdio.h>

int main(void) {
    // (a) First 10 Fibonacci numbers
    long long a = 0, b = 1;
    printf("(a) First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%lld%s", a, (i < 10) ? " " : "\n");
        long long next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    int n = 20;
    int evenSum = 0;
    for (int i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("(b) Sum of even numbers till %d = %d\n", n, evenSum);

    // (c) continue, break, and goto
    printf("(c) Loop demo: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;  // Skip 3
        }
        if (i == 6) {
            break;     // Stop loop at 6
        }
        printf("%d ", i);
    }
    printf("\n");

    for (int i = 1; i <= 5; i++) {
        if (i == 4) {
            goto done;  // Forward jump to exit label
        }
    }

done:
    printf("Reached goto label cleanly.\n");
    return 0;
}
