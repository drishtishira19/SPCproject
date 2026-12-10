/*
 * Lab: Lectures 29-30
 * Uses switch-case to check (i) vowel vs. consonant and (ii) sign of a number.
 */
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char ch;
    int num;

    printf("Enter an alphabet: ");
    if (scanf(" %c", &ch) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (!isalpha((unsigned char)ch)) {
        printf("%c is not an alphabet.\n", ch);
    } else {
        switch (tolower((unsigned char)ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel.\n", ch);
                break;
            default:
                printf("%c is a consonant.\n", ch);
                break;
        }
    }

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is positive.\n", num);
            break;
        case -1:
            printf("%d is negative.\n", num);
            break;
        default:
            printf("The number is zero.\n");
            break;
    }

    return 0;
}
