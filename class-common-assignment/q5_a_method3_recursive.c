/* Q5(a) (Method 3 - Recursive Accumulation): Recursive linear search collecting all occurrences */

#include <stdio.h>

int linear_search_recursive(const int arr[], int n, int index, int key, int indices[], int count) {
    if (index >= n) {
        return count;
    }

    if (arr[index] == key) {
        indices[count] = index;
        count++;
    }

    return linear_search_recursive(arr, n, index + 1, key, indices, count);
}

int main(void) {
    int arr[] = {3, 7, 2, 7, 9, 7};
    int n = 6;
    int key = 7;
    int results[6];
    int count = 0;

    printf("Enter key to search: ");
    if (scanf("%d", &key) != 1) return 1;

    count = linear_search_recursive(arr, n, 0, key, results, 0);

    printf("Recursive matches count: %d\n", count);
    for (int i = 0; i < count; i++) {
        printf("Index %d (Position %d)\n", results[i], results[i] + 1);
    }

    return 0;
}
