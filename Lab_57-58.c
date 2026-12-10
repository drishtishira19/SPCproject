/*
 * Lab: Lectures 57-58
 * Stores 5 employees using an array of structures and arrays within each structure.
 */
#include <stdio.h>

struct Employee {
    int id;
    char name[30];     // Array within structure
    int scores[3];     // Quarterly review scores (array within structure)
};

int main(void) {
    struct Employee emp[5] = {
        {201, "Ananya", {85, 88, 91}},
        {202, "Kabir",  {78, 82, 80}},
        {203, "Simran", {92, 90, 95}},
        {204, "Dev",    {74, 79, 81}},
        {205, "Neha",   {88, 86, 89}}
    };

    printf("ID   Name     Q1  Q2  Q3  Avg\n");
    printf("-------------------------------\n");
    for (int i = 0; i < 5; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) {
            sum += emp[i].scores[j];
        }
        printf("%-4d %-8s %2d  %2d  %2d  %.1f\n",
               emp[i].id, emp[i].name,
               emp[i].scores[0], emp[i].scores[1], emp[i].scores[2],
               sum / 3.0);
    }

    return 0;
}
