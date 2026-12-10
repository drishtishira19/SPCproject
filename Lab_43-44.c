/*
 * Lab: Lectures 43-44
 * 1D array stats for student marks + 2D array matrix addition.
 */
#include <stdio.h>

int main(void) {
    int marks[5] = {78, 92, 65, 88, 71};
    int total = 0;
    int highest = marks[0];
    int lowest = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    printf("--- Student Marks ---\n");
    printf("Total   : %d\n", total);
    printf("Average : %.2f\n", total / 5.0);
    printf("Highest : %d\n", highest);
    printf("Lowest  : %d\n", lowest);

    int A[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int B[2][3] = {{6, 5, 4}, {3, 2, 1}};
    int C[2][3];

    printf("\n--- Matrix Addition (A + B) ---\n");
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 3; c++) {
            C[r][c] = A[r][c] + B[r][c];
            printf("%2d%s", C[r][c], (c < 2) ? " " : "");
        }
        printf("\n");
    }

    return 0;
}
