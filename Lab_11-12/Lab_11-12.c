/*
 * Lab: Lectures 11-12
 * Demonstrates data types, type modifiers, sizeof(), and sample arithmetic.
 */
#include <stdio.h>

int main(void) {
    short int s = 120;
    int a = 25, b = 7;
    unsigned int u = 400U;
    long int big = 100000L;
    float f = 7.5f;
    double d = 12.3456;
    char ch = 'C';

    printf("--- Data Type Sizes (bytes) ---\n");
    printf("char         : %zu\n", sizeof(ch));
    printf("short int    : %zu\n", sizeof(s));
    printf("int          : %zu\n", sizeof(a));
    printf("unsigned int : %zu\n", sizeof(u));
    printf("long int     : %zu\n", sizeof(big));
    printf("float        : %zu\n", sizeof(f));
    printf("double       : %zu\n", sizeof(d));

    printf("\n--- Sample Arithmetic ---\n");
    printf("a + b        = %d\n", a + b);
    printf("a - b        = %d\n", a - b);
    printf("a * b        = %d\n", a * b);
    printf("a / b (int)  = %d\n", a / b);
    printf("a %% b        = %d\n", a % b);
    printf("a / (float)b = %.2f\n", a / (float)b);
    printf("d + f        = %.4f\n", d + f);

    return 0;
}
