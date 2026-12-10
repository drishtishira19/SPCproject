/*
 * Lab: Lectures 49-50
 * Computes and prints the transpose of a 2x3 matrix.
 */
#include <stdio.h>

int main(void) {
    int A[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };
    int T[3][2];

    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 3; c++) {
            T[c][r] = A[r][c];
        }
    }

    printf("Original Matrix (2x3):\n");
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 3; c++) {
            printf("%3d", A[r][c]);
        }
        printf("\n");
    }

    printf("\nTranspose Matrix (3x2):\n");
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 2; c++) {
            printf("%3d", T[r][c]);
        }
        printf("\n");
    }

    return 0;
}
