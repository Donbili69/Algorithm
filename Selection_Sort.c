/*
 * Selection_Sort.c
 *
 * Sorts an array of integers in ascending order using selection
 * sort. On each pass, it finds the smallest element in the unsorted
 * remainder of the array and swaps it into the next position of the
 * sorted prefix.
 *
 * Time complexity : O(n^2) in the best, average, and worst case,
 *                    since the remaining elements are always
 *                    scanned fully regardless of input order.
 * Space complexity: O(1) extra space (sorts in place).
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int a[MAX_ELEMENTS];
    int n, i, j, min_index, temp;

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

    for (i = 0; i < n - 1; i++) {
        min_index = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[min_index]) {
                min_index = j;
            }
        }
        if (min_index != i) {
            temp = a[i];
            a[i] = a[min_index];
            a[min_index] = temp;
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
