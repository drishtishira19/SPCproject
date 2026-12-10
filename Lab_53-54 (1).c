/*
 * Lab: Lectures 53-54
 * Adds two distances in feet and inches using structures.
 */
#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Distance addDistances(struct Distance a, struct Distance b) {
    struct Distance sum;
    sum.feet = a.feet + b.feet;
    sum.inches = a.inches + b.inches;

    while (sum.inches >= 12.0f) {
        sum.inches -= 12.0f;
        sum.feet++;
    }
    return sum;
}

int main(void) {
    struct Distance d1 = {5, 8.5f};
    struct Distance d2 = {3, 7.0f};
    struct Distance total = addDistances(d1, d2);

    printf("Distance 1 : %d ft %.1f in\n", d1.feet, d1.inches);
    printf("Distance 2 : %d ft %.1f in\n", d2.feet, d2.inches);
    printf("Sum        : %d ft %.1f in\n", total.feet, total.inches);

    return 0;
}
