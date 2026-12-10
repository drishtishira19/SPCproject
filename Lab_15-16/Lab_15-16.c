/*
 * Lab: Lectures 15-16
 * Finds the maximum of three numbers using the ternary operator
 * and demonstrates type casting between int, float, and char.
 */
#include <stdio.h>

int main(void) {
    int a = 18, b = 42, c = 27;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("--- Ternary Maximum ---\n");
    printf("Numbers : %d, %d, %d\n", a, b, c);
    printf("Maximum : %d\n", max);

    printf("\n--- Type Casting ---\n");
    int num = 7, den = 2;
    float exact = (float)num / den;
    int truncated = (int)9.85f;
    char letter = 'A';
    int ascii = (int)letter;
    char nextLetter = (char)(ascii + 2);

    printf("(float)%d / %d      = %.2f\n", num, den, exact);
    printf("(int)9.85f         = %d\n", truncated);
    printf("(int)'%c'           = %d\n", letter, ascii);
    printf("(char)(%d + 2)     = '%c'\n", ascii, nextLetter);

    return 0;
}
