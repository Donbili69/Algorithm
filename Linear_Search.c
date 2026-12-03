/*
 * Linear_Search.c
 * Searches values in input order and stops at the first match or the end.
 * Time: O(n) worst case because every value may be checked; space: O(1)
 * because only a fixed number of variables are used.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

int main(void) {
    int values[MAX_ELEMENTS];
    int element_count, index, target, found_index = -1;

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

    printf("Enter value to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (index = 0; index < element_count; index++) {
        if (values[index] == target) {
            found_index = index;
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
