/* Q5(c) (Method 1 - Standard Selection Sort): Traces outer passes and counts comparisons and swaps */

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
    int comparisons = 0;
    int swaps = 0;

    printf("Initial array: ");
    print_array(arr, n);

    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        int pass_comps = 0;

        for (int j = i + 1; j < n; j++) {
            pass_comps++;
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        comparisons += pass_comps;

        if (min_idx != i) {
            int temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
            swaps++;
        }

        printf("Pass %d (outer i = %d): comps = %d -> ", i + 1, i, pass_comps);
        print_array(arr, n);
    }

    printf("\nSelection Sort Metrics:\n");
    printf("  Total Comparisons: %d\n", comparisons);
    printf("  Total Swaps:       %d\n", swaps);
    printf("  Stability:         Unstable (swaps jump over equal elements)\n");
    printf("  Time Complexity:   Best = O(n^2), Worst = O(n^2)\n");

    return 0;
}
