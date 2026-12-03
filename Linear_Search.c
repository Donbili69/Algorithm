/*
 * Linear_Search.c
 *
 * Searches for a target value in an array by checking each element
 * in order, from the first to the last, until a match is found or
 * the array is exhausted. Works on both sorted and unsorted data.
 *
 * Time complexity : O(n) worst case (target at the end or absent).
 * Space complexity: O(1) extra space.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int a[MAX_ELEMENTS];
    int n, i, target, found_index = -1;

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

    printf("Enter value to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (a[i] == target) {
            found_index = i;
            break;
        }
    }

    if (found_index >= 0) {
        printf("Found at index %d (position %d).\n", found_index, found_index + 1);
    } else {
        printf("Not found.\n");
    }

    return 0;
}
