/*
 * Lab: Lectures 33-34
 * Prints a 6x6 multiplication table pattern.
 */
#include <stdio.h>

int main(void) {
    for (int r = 1; r <= 6; r++) {
        for (int c = 1; c <= 6; c++) {
            printf("%2d%s", r * c, (c < 6) ? " " : "");
        }
        printf("\n");
    }

    return 0;
}
