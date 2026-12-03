/*
 * Bubble_Sort.c
 * Sorts integers in ascending order by swapping adjacent out-of-order values;
 * it stops after a pass with no swaps because the array is already sorted.
 * Time: O(n^2) average/worst and O(n) best due to early exit; space: O(1)
 * because the values are sorted in place.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int values[MAX_ELEMENTS];
    int element_count, i, j, temporary;
    int swapped;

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
        swapped = 0;
        for (j = 0; j < element_count - 1 - i; j++) {
            if (values[j] > values[j + 1]) {
                temporary = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temporary;
                swapped = 1;
            }
        }
        /* No swaps means every adjacent pair is already ordered. */
        if (!swapped) {
            break;
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < element_count; i++) {
        printf("%d ", values[i]);
    }
    printf("\n");

    return 0;
}
