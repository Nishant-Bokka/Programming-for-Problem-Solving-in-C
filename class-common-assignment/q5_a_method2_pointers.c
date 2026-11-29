/* Q5(a) (Method 2 - Pointer Traversal): Linear search using pointer arithmetic to collect matches */

#include <stdio.h>

int linear_search_pointers(const int *start, int length, int key, int *out_indices) {
    const int *current = start;
    const int *end = start + length;
    int found_count = 0;

    while (current < end) {
        if (*current == key) {
            *(out_indices + found_count) = (int)(current - start);
            found_count++;
        }
        current++;
    }

    return found_count;
}

int main(void) {
    int arr[] = {3, 7, 2, 7, 9, 7};
    int n = 6;
    int target = 7;
    int matches[6];
    int total = 0;

    printf("Enter key to locate in {3, 7, 2, 7, 9, 7}: ");
    if (scanf("%d", &target) != 1) return 1;

    total = linear_search_pointers(arr, n, target, matches);

    printf("Total occurrences: %d\n", total);
    printf("Indices: ");
    for (int i = 0; i < total; i++) {
        printf("%d ", *(matches + i));
    }
    printf("\n");

    return 0;
}
