/* Q2(d) (Method 2 - Early Termination): Recursive bubble sort halting if pass performed zero swaps */

#include <stdio.h>

void print_elements(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubble_sort_adaptive(int arr[], int n, int total) {
    int swaps = 0;

    if (n <= 1) {
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
            swaps++;
        }
    }

    printf("Pass %d (swaps = %d): ", total - n + 1, swaps);
    print_elements(arr, total);

    if (swaps == 0) {
        printf("Zero swaps detected. Array sorted early.\n");
        return;
    }

    bubble_sort_adaptive(arr, n - 1, total);
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    int size = (int)(sizeof(arr) / sizeof(arr[0]));

    printf("Starting adaptive bubble sort:\n");
    bubble_sort_adaptive(arr, size, size);

    printf("Final output: ");
    print_elements(arr, size);

    return 0;
}
