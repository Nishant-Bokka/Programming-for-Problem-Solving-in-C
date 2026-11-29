/* Q5(e) (Method 1 - Standard Linear Insertion Sort): Traces passes and counts comparisons and shifts */

#include <stdio.h>

void print_array(const int arr[], int n) {
    printf("{");
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i == n - 1) ? "" : ", ");
    }
    printf("}\n");
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;
    int total_comps = 0;
    int total_shifts = 0;

    printf("Initial array: ");
    print_array(arr, n);

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        int pass_comps = 0;
        int pass_shifts = 0;

        while (j >= 0) {
            pass_comps++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                pass_shifts++;
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;

        total_comps += pass_comps;
        total_shifts += pass_shifts;

        printf("Pass %d (key = %d): comps = %d, shifts = %d -> ",
               i, key, pass_comps, pass_shifts);
        print_array(arr, n);
    }

    printf("\nInsertion Sort Metrics:\n");
    printf("  Total Comparisons: %d\n", total_comps);
    printf("  Total Shifts:      %d\n", total_shifts);
    printf("  Stability:         Stable (shifts stop on equal elements)\n");
    printf("  Time Complexity:   Best = O(n), Worst = O(n^2)\n");

    return 0;
}
