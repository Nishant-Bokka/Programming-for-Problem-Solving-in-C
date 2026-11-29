/* Q5(d) (Method 2 - Adaptive Early Exit): Bubble sort with swapped boolean flag */

#include <stdio.h>

void display_arr(const int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;

    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;

        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }

        printf("Adaptive Pass %d (swapped = %d): ", i + 1, swapped);
        display_arr(arr, n);

        if (!swapped) {
            printf("Early termination triggered.\n");
            break;
        }
    }

    return 0;
}
