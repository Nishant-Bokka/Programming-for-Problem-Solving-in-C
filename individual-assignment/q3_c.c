/* Q3(c): Workload cost comparison: Direct Accumulation O(N + C) vs Sorting O(N log N) */

#include <stdio.h>

int main(void) {
    int n = 40;
    int c = 8;

    int direct_setup = c;
    int direct_scan = n;
    int direct_search = c;
    int direct_total = direct_setup + direct_scan + direct_search;

    int sort_comparisons = (n * (n - 1)) / 2;
    int sort_swaps = sort_comparisons / 2;
    int sort_scan = n;
    int sort_total = sort_comparisons + (sort_swaps * 3) + sort_scan;

    printf("Metric\t\tDirect Accumulation\tSorting Parallel Arrays\n");
    printf("------------------------------------------------------------------------\n");
    printf("Setup Cost\t%d ops (zero buckets)\t%d ops (array sort)\n", direct_setup, sort_comparisons);
    printf("Search Cost\t%d ops (linear pass)\t%d ops (boundary scan)\n", direct_search, sort_scan);
    printf("Total Cost\t%d operations\t\t%d operations\n", direct_total, sort_total);
    printf("Bug Hazard\tZero misalignment\tHigh (parallel desync risk)\n");

    return 0;
}
