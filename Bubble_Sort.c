/*
 * Bubble_Sort.c
 *
 * Sorts an array of integers in ascending order using bubble sort.
 * On each pass, adjacent elements are compared and swapped if they
 * are out of order. After each full pass, the largest unsorted
 * element has "bubbled up" to its correct position at the end.
 *
 * Time complexity : O(n^2) average and worst case, O(n) best case
 *                    if an early-exit optimization is used.
 * Space complexity: O(1) extra space (sorts in place).
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int a[MAX_ELEMENTS];
    int n, i, j, temp;
    int swapped;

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

    /* Standard bubble sort with an early-exit flag: if a full pass
       makes no swaps, the array is already sorted and we can stop. */
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) {
            break;
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
