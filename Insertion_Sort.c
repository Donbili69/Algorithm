/*
 * Insertion_Sort.c
 * Sorts integers by inserting each next value into its position in the sorted
 * prefix. Time: O(n^2) average/worst due to shifts and O(n) best with no shifts;
 * space: O(1) because values are moved within the input array.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int values[MAX_ELEMENTS];
    int element_count, i, j, key;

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

    for (i = 1; i < element_count; i++) {
        key = values[i];
        j = i - 1;

        /* Shift larger values right to leave a slot for key. */
        while (j >= 0 && values[j] > key) {
            values[j + 1] = values[j];
            j--;
        }
        values[j + 1] = key;
    }

    printf("Sorted array: ");
    for (i = 0; i < element_count; i++) {
        printf("%d ", values[i]);
    }
    printf("\n");

    return 0;
}
