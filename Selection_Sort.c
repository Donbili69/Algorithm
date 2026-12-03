/*
 * Selection_Sort.c
 * Sorts integers by finding the smallest remaining value and placing it at
 * the end of the sorted prefix. Time: O(n^2) in every case because each pass
 * scans the remaining values; space: O(1) because sorting is in place.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int values[MAX_ELEMENTS];
    int element_count, i, j, min_index, temporary;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &element_count) != 1 || element_count < 1 ||
        element_count > MAX_ELEMENTS) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", element_count);
    for (i = 0; i < element_count; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    for (i = 0; i < element_count - 1; i++) {
        min_index = i;
        for (j = i + 1; j < element_count; j++) {
            if (values[j] < values[min_index]) {
                min_index = j;
            }
        }
        if (min_index != i) {
            temporary = values[i];
            values[i] = values[min_index];
            values[min_index] = temporary;
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < element_count; i++) {
        printf("%d ", values[i]);
    }
    printf("\n");

    return 0;
}
