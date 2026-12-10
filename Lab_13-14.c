/*
 * Lab: Lectures 13-14
 * Demonstrates arithmetic, relational, logical, assignment,
 * increment/decrement, and bitwise operators.
 */
#include <stdio.h>

int main(void) {
    int a = 12, b = 5;
    int x = 10;
    int prev;

    printf("--- Arithmetic ---\n");
    printf("a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n--- Relational ---\n");
    printf("a > b : %d, a == b : %d, a != b : %d\n", a > b, a == b, a != b);

    printf("\n--- Logical ---\n");
    printf("(a > 10 && b < 10) : %d\n", (a > 10 && b < 10));
    printf("(a < 10 || b == 5) : %d\n", (a < 10 || b == 5));
    printf("!(a == b)          : %d\n", !(a == b));

    printf("\n--- Assignment ---\n");
    x += 5;
    printf("After x += 5 : %d\n", x);
    x *= 2;
    printf("After x *= 2 : %d\n", x);

    printf("\n--- Increment / Decrement ---\n");
    prev = x++;
    printf("x++ returned %d, now x = %d\n", prev, x);
    prev = ++x;
    printf("++x returned %d, now x = %d\n", prev, x);
    prev = x--;
    printf("x-- returned %d, now x = %d\n", prev, x);

    printf("\n--- Bitwise (a = 12, b = 5) ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("b << 1 = %d\n", b << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
