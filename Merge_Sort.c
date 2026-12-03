/*
 * Merge_Sort.c
 *
 * Sorts an array of integers in ascending order using merge sort, a
 * divide-and-conquer algorithm:
 *   1. Divide: split the array into two halves.
 *   2. Conquer: recursively sort each half.
 *   3. Combine: merge the two sorted halves into one sorted array,
 *      using a temporary buffer.
 *
 * Time complexity : O(n log n) in all cases.
 * Space complexity: O(n) for the temporary merge buffer.
 */

#include <stdio.h>

#define MAX_ELEMENTS 100

/* Merges two already-sorted sub-arrays a[left..mid] and
   a[mid+1..right] into a single sorted run, using temp[] as
   scratch space, then copies the result back into a[]. */
static void merge(int a[], int temp[], int left, int mid, int right) {
    int i = left, j = mid + 1, k = left;

    while (i <= mid && j <= right) {
        temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    }
    while (i <= mid) {
        temp[k++] = a[i++];
    }
    while (j <= right) {
        temp[k++] = a[j++];
    }
    for (i = left; i <= right; i++) {
        a[i] = temp[i];
    }
}

static void merge_sort(int a[], int temp[], int left, int right) {
    if (left >= right) {
        return;
    }
    int mid = left + (right - left) / 2;
    merge_sort(a, temp, left, mid);
    merge_sort(a, temp, mid + 1, right);
    merge(a, temp, left, mid, right);
}

int main(void) {
    int a[MAX_ELEMENTS], temp[MAX_ELEMENTS];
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

    merge_sort(a, temp, 0, n - 1);

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
