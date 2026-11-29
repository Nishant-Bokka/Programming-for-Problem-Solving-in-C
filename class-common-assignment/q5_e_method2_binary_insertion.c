/* Q5(e) (Method 2 - Binary Insertion Sort): Uses binary search to find insertion position */

#include <stdio.h>

int find_insert_position(const int arr[], int key, int low, int high) {
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (key < arr[mid]) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return low;
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int pos = find_insert_position(arr, key, 0, i - 1);

        for (int j = i - 1; j >= pos; j--) {
            arr[j + 1] = arr[j];
        }
        arr[pos] = key;

        printf("Binary Insertion Pass %d (key %d at pos %d): ", i, key, pos);
        for (int k = 0; k < n; k++) printf("%d ", arr[k]);
        printf("\n");
    }

    return 0;
}
