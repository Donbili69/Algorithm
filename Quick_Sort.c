/*
 * Quick_Sort.c
 *
 * Sorts an array of integers in ascending order using quicksort, a
 * divide-and-conquer algorithm:
 *   1. Pick a pivot (here, the last element of the current range).
 *   2. Partition the range so elements <= pivot come before it and
 *      elements > pivot come after it; the pivot lands in its final
 *      sorted position.
 *   3. Recursively sort the sub-ranges to the left and right of the
 *      pivot.
 *
 * Time complexity : O(n log n) average case, O(n^2) worst case
 *                    (e.g. already-sorted input with this pivot
 *                    choice).
 * Space complexity: O(log n) average recursion stack depth.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

static void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

/* Lomuto partition scheme: places pivot (a[high]) in its correct
   sorted position and returns that position. */
static int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;
    int j;

    for (j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(&a[i], &a[j]);
        }
    }
    swap(&a[i + 1], &a[high]);
    return i + 1;
}

static void quick_sort(int a[], int low, int high) {
    if (low < high) {
        int p = partition(a, low, high);
        quick_sort(a, low, p - 1);
        quick_sort(a, p + 1, high);
    }
}

int main(void) {
    int a[MAX_ELEMENTS];
    int n, i;

    printf("Enter number of elements (1-%d): ", MAX_ELEMENTS);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_ELEMENTS) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    quick_sort(a, 0, n - 1);

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
