/*
 * Merge_Sort.c
 * Sorts integers by recursively dividing the array and merging sorted halves.
 * Time: O(n log n) because each of log n levels processes n values; space:
 * O(n) for the temporary array used during merging.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

static void merge(int values[], int temporary[], int left, int middle, int right) {
    int left_index = left;
    int right_index = middle + 1;
    int output_index = left;

    /* Taking the smaller front value keeps the merged range ordered. */
    while (left_index <= middle && right_index <= right) {
        temporary[output_index++] = (values[left_index] <= values[right_index])
            ? values[left_index++]
            : values[right_index++];
    }
    while (left_index <= middle) {
        temporary[output_index++] = values[left_index++];
    }
    while (right_index <= right) {
        temporary[output_index++] = values[right_index++];
    }
    for (left_index = left; left_index <= right; left_index++) {
        values[left_index] = temporary[left_index];
    }
}

static void merge_sort(int values[], int temporary[], int left, int right) {
    if (left >= right) {
        return;
    }
    int middle = left + (right - left) / 2;
    merge_sort(values, temporary, left, middle);
    merge_sort(values, temporary, middle + 1, right);
    merge(values, temporary, left, middle, right);
}

int main(void) {
    int values[MAX_ELEMENTS], temporary[MAX_ELEMENTS];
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

    merge_sort(values, temporary, 0, element_count - 1);

    printf("Sorted array: ");
    for (index = 0; index < element_count; index++) {
        printf("%d ", values[index]);
    }
    printf("\n");

    return 0;
}
