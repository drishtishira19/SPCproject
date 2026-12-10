/*
 * Lab: Lectures 5-6
 * Demonstrates #include, #define object-like macros, and comments.
 */
#include <stdio.h>

#define PI 3.14159
#define RADIUS 5
#define COURSE_LABEL "C Programming Lab"

int main(void) {
    /* Comments are stripped during preprocessing and do not run.
       double ignored = 999.0; */
    double area = PI * RADIUS * RADIUS;  // Macro names are replaced before compilation

    printf("%s\n", COURSE_LABEL);
    printf("Radius: %d\n", RADIUS);
    printf("Area of circle: %.2f\n", area);

    return 0;
}
