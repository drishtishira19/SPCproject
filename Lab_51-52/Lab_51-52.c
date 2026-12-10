/*
 * Lab: Lectures 51-52
 * Stores multiple student records in an array of structures and displays them.
 */
#include <stdio.h>

struct Student {
    int roll;
    char name[40];
    float marks;
};

int main(void) {
    struct Student students[3] = {
        {101, "Aarav Verma", 88.5f},
        {102, "Meera Nair", 93.0f},
        {103, "Rohan Gill", 79.5f}
    };

    printf("Roll  Name            Marks\n");
    printf("-----------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%-5d %-15s %.1f\n",
               students[i].roll, students[i].name, students[i].marks);
    }

    return 0;
}
