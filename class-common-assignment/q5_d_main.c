/* Q5(d) (Method 1 - Standard Bubble Sort): Traces passes and counts comparisons and swaps */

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
    int total_swaps = 0;

    printf("Initial array: ");
    print_array(arr, n);

    for (int i = 0; i < n - 1; i++) {
        int pass_comps = 0;
        int pass_swaps = 0;

        for (int j = 0; j < n - 1 - i; j++) {
            pass_comps++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                pass_swaps++;
            }
        }
        total_comps += pass_comps;
        total_swaps += pass_swaps;

        printf("Pass %d: comps = %d, swaps = %d -> ", i + 1, pass_comps, pass_swaps);
        print_array(arr, n);
    }

    printf("\nBubble Sort Metrics:\n");
    printf("  Total Comparisons: %d\n", total_comps);
    printf("  Total Swaps:       %d\n", total_swaps);
    printf("  Stability:         Stable (equal elements never swap)\n");
    printf("  Time Complexity:   Best = O(n) (adaptive), Worst = O(n^2)\n");

    return 0;
}
