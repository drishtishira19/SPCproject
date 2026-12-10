/*
 * Lab: Lectures 31-32
 * Prints (a) a left-aligned triangle and (b) a centered pyramid of stars.
 */
#include <stdio.h>

int main(void) {
    int rows = 6;

    printf("a)\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*%s", (j < i) ? " " : "");
        }
        printf("\n");
    }

    printf("\nb)\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*%s", (j < i) ? " " : "");
        }
        printf("\n");
    }

    return 0;
}
