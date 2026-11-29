/* Q5(e) (Method 3 - Recursive Insertion Sort): Recursively sorts n-1 elements then inserts nth */

#include <stdio.h>

void print_list(const int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

void insertion_sort_recursive(int arr[], int n) {
    int last = 0;
    int j = 0;

    if (n <= 1) {
        return;
    }

    insertion_sort_recursive(arr, n - 1);

    last = arr[n - 1];
    j = n - 2;

    while (j >= 0 && arr[j] > last) {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = last;

    printf("After inserting element %d (size %d): ", last, n);
    print_list(arr, 5);
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;

    printf("Initial: ");
    print_list(arr, n);

    insertion_sort_recursive(arr, n);

    printf("Sorted:  ");
    print_list(arr, n);

    return 0;
}
