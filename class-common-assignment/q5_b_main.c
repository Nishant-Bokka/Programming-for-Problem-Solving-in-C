/* Q5(b) (Method 1 - Iterative Halving with Trace): Binary search with step-by-step trace */

#include <stdio.h>

int binary_search_traced(const int arr[], int n, int key) {
    int low = 0;
    int high = n - 1;
    int step = 1;

    printf("\nStep-by-Step Binary Search Trace:\n");
    while (low <= high) {
        int mid = low + (high - low) / 2;

        printf("  Iteration %d: low=%d, high=%d, mid=%d (arr[mid]=%d)\n",
               step++, low, high, mid, arr[mid]);

        if (arr[mid] == key) {
            printf("  -> Match found: arr[%d] == %d\n", mid, key);
            return mid;
        } else if (arr[mid] < key) {
            printf("  -> %d < %d: Discard left half (low = mid + 1)\n", arr[mid], key);
            low = mid + 1;
        } else {
            printf("  -> %d > %d: Discard right half (high = mid - 1)\n", arr[mid], key);
            high = mid - 1;
        }
    }

    return -1;
}

int main(void) {
    int sorted_arr[] = {3, 7, 9, 17, 19, 27};
    int n = 6;
    int key = 7;
    int index = -1;

    printf("Sorted array: {3, 7, 9, 17, 19, 27}\n");
    printf("Enter search key (default: 7): ");
    if (scanf("%d", &key) != 1) return 1;

    index = binary_search_traced(sorted_arr, n, key);

    if (index != -1) {
        printf("\nResult: Key %d located at index %d (Position %d)\n", key, index, index + 1);
    } else {
        printf("\nResult: Key %d is not present in the array.\n", key);
    }

    printf("Time Complexity: Best = O(1), Average = O(log2 n), Worst = O(log2 n)\n");

    return 0;
}
