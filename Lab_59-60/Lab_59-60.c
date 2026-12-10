/*
 * Lab: Lectures 59-60
 * Menu-driven demo of strlen, strcpy, strcat, strcmp, and string reversal.
 */
#include <stdio.h>
#include <string.h>

void reverseString(char s[]) {
    size_t left = 0;
    size_t right = strlen(s);
    if (right == 0) {
        return;
    }
    right--;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char s1[64] = "Hello";
    char s2[32] = "World";
    char copy[64];
    int choice;

    do {
        printf("\n1.strlen  2.strcpy  3.strcat  4.strcmp  5.reverse  0.exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                printf("strlen(\"%s\") = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(copy, s1);
                printf("strcpy -> copy = \"%s\"\n", copy);
                break;
            case 3:
                if (strlen(s1) + strlen(s2) + 1 < sizeof(s1)) {
                    strcat(s1, " ");
                    strcat(s1, s2);
                }
                printf("strcat -> s1 = \"%s\"\n", s1);
                break;
            case 4:
                printf("strcmp(\"%s\", \"%s\") = %d\n", s1, s2, strcmp(s1, s2));
                break;
            case 5:
                strcpy(copy, s1);
                reverseString(copy);  // Portable alternative to non-standard strrev()
                printf("reverse -> \"%s\"\n", copy);
                break;
            case 0:
                printf("Exiting.\n");
                break;
            default:
                printf("Invalid choice.\n");
                break;
        }
    } while (choice != 0);

    return 0;
}
