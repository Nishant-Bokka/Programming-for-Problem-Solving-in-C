/* Q5(b) (Method 2 - Recursive Divide-and-Conquer): Binary search using recursive divide-and-conquer */

#include <stdio.h>

int binary_search_recursive(const int arr[], int low, int high, int key) {
    int mid = 0;

    if (low > high) {
        return -1;
    }

    mid = low + (high - low) / 2;

    if (arr[mid] == key) {
        return mid;
    } else if (arr[mid] > key) {
        return binary_search_recursive(arr, low, mid - 1, key);
    } else {
        return binary_search_recursive(arr, mid + 1, high, key);
    }
}

int main(void) {
    int arr[] = {3, 7, 9, 17, 19, 27};
    int n = 6;
    int key = 7;
    int res = -1;

    printf("Enter key for recursive binary search: ");
    if (scanf("%d", &key) != 1) return 1;

    res = binary_search_recursive(arr, 0, n - 1, key);

    if (res != -1) {
        printf("Key %d found at index %d\n", key, res);
    } else {
        printf("Key %d not found.\n", key);
    }

    return 0;
}
