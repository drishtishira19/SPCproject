/*
 * Lab: Lectures 19-20
 * Calculates a grade from marks using if-else-if and prints remarks via switch-case.
 */
#include <stdio.h>

int main(void) {
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100) {
        printf("Invalid marks.\n");
        return 1;
    }

    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Grade   : %c\n", grade);
    printf("Remarks : ");
    switch (grade) {
        case 'A':
            printf("Excellent\n");
            break;
        case 'B':
            printf("Very Good\n");
            break;
        case 'C':
            printf("Good\n");
            break;
        case 'D':
            printf("Pass\n");
            break;
        default:
            printf("Needs Improvement\n");
            break;
    }

    return 0;
}
