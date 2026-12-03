/*
 * Insertion_Sort.c
 *
 * Sorts an array of integers in ascending order using insertion sort.
 * The array is conceptually split into a sorted left portion and an
 * unsorted right portion. Each iteration takes the next unsorted
 * element ("key") and shifts larger sorted elements right until the
 * key's correct position is found.
 *
 * Time complexity : O(n^2) average and worst case, O(n) best case
 *                    (already-sorted input).
 * Space complexity: O(1) extra space (sorts in place).
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int a[MAX_ELEMENTS];
    int n, i, j, key;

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

    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;

        /* Shift every element greater than key one position right. */
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
