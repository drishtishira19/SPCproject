/*
 * Lab: Lectures 45-46
 * Finds all distinct duplicate values in an integer array.
 */
#include <stdio.h>

int main(void) {
    int arr[] = {4, 2, 7, 2, 9, 4, 4, 1, 7};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));
    int found = 0;

    printf("Array:");
    for (int i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("\nDuplicates:");

    for (int i = 0; i < n; i++) {
        int seenBefore = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                seenBefore = 1;
                break;
            }
        }
        if (seenBefore) {
            continue;
        }

        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                printf(" %d", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found) {
        printf(" None");
    }
    printf("\n");

    return 0;
}
