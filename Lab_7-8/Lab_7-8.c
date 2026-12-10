/*
 * Lab: Lectures 7-8
 * Reads student name, age, and marks in three subjects, then prints formatted output.
 */
#include <stdio.h>

int main(void) {
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter name: ");
    scanf(" %49[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    printf("\n--- Student Details ---\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Marks   : %.1f, %.1f, %.1f\n", m1, m2, m3);
    printf("Total   : %.1f\n", total);
    printf("Average : %.2f\n", average);

    return 0;
}
