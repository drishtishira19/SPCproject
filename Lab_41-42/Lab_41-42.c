/*
 * Lab: Lectures 41-42
 * Demonstrates auto, static, register, and extern storage classes.
 */
#include <stdio.h>

extern int sharedValue;  // Declaration of variable defined below

void counterDemo(void) {
    auto int localCount = 0;     // Re-initialized on every call
    static int persistCount = 0; // Retains value between calls

    localCount++;
    persistCount++;
    printf("localCount = %d, persistCount = %d\n", localCount, persistCount);
}

int main(void) {
    register int sum = 0;

    for (register int i = 1; i <= 5; i++) {
        sum += i;
    }

    counterDemo();
    counterDemo();
    counterDemo();

    printf("register sum (1..5) = %d\n", sum);
    printf("extern sharedValue  = %d\n", sharedValue);
    sharedValue += 8;
    printf("updated sharedValue = %d\n", sharedValue);

    return 0;
}

int sharedValue = 42;
