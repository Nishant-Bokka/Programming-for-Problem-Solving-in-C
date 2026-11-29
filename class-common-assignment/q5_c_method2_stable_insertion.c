/* Q5(c) (Method 2 - Stable Selection Sort): Maintains stability using shift-insertion instead of swap */

#include <stdio.h>

void print_arr(const int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;

    printf("Initial: ");
    print_arr(arr, n);

    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        int min_val = 0;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }

        min_val = arr[min_idx];
        while (min_idx > i) {
            arr[min_idx] = arr[min_idx - 1];
            min_idx--;
        }
        arr[i] = min_val;

        printf("Stable Pass %d: ", i + 1);
        print_arr(arr, n);
    }

    return 0;
}
