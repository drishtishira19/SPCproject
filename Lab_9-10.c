/*
 * Lab: Lectures 9-10
 * Demonstrates int, float, char variables, const values, naming conventions, and scope.
 */
#include <stdio.h>

int globalCount = 100;  // File-scope variable

int main(void) {
    int studentAge = 19;          // camelCase local variable
    float cgpa_score = 8.75f;     // snake_case local variable
    char grade = 'A';
    const int MAX_MARKS = 100;    // Read-only constant

    printf("Global count : %d\n", globalCount);
    printf("Age          : %d\n", studentAge);
    printf("CGPA         : %.2f\n", cgpa_score);
    printf("Grade        : %c\n", grade);
    printf("Max marks    : %d\n", MAX_MARKS);

    {
        int studentAge = 25;      // Inner block variable shadows outer studentAge
        printf("Inner block studentAge : %d\n", studentAge);
    }

    printf("Outer block studentAge : %d\n", studentAge);

    return 0;
}
