/*
 * Quick_Sort.c
 * Sorts integers by partitioning around the last value and recursively sorting
 * both sides. Time: O(n log n) average and O(n^2) worst when partitions are
 * unbalanced; space: O(log n) average and O(n) worst for recursion.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

static void swap(int *first_value, int *second_value) {
    int temporary_value = *first_value;
    *first_value = *second_value;
    *second_value = temporary_value;
}

static int partition(int values[], int low_index, int high_index) {
    int pivot = values[high_index];
    int boundary_index = low_index - 1;
    int scan_index;

    for (scan_index = low_index; scan_index < high_index; scan_index++) {
        if (values[scan_index] <= pivot) {
            boundary_index++;
            swap(&values[boundary_index], &values[scan_index]);
        }
    }
    /* Put the pivot between values no greater than it and larger values. */
    swap(&values[boundary_index + 1], &values[high_index]);
    return boundary_index + 1;
}

static void quick_sort(int values[], int low_index, int high_index) {
    if (low_index < high_index) {
        int pivot_index = partition(values, low_index, high_index);
        quick_sort(values, low_index, pivot_index - 1);
        quick_sort(values, pivot_index + 1, high_index);
    }
}

int main(void) {
    int values[MAX_ELEMENTS];
    int element_count, index;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &element_count) != 1 || element_count < 1 ||
        element_count > MAX_ELEMENTS) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", element_count);
    for (index = 0; index < element_count; index++) {
        if (scanf("%d", &values[index]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    quick_sort(values, 0, element_count - 1);

    printf("Sorted array: ");
    for (index = 0; index < element_count; index++) {
        printf("%d ", values[index]);
    }
    printf("\n");

    return 0;
}
