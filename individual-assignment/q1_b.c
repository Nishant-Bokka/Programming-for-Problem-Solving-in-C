/* Q1(b): Terminating algorithm implementation of FindPrimeInterval pseudocode */

#include <stdio.h>

int find_prime_interval_algo(int latency_bound) {
    if (latency_bound < 2) {
        printf("No acceptable interval may exist in the configured range.\n");
        return -1;
    }

    int upper_limit = latency_bound;
    if (upper_limit > 250) {
        upper_limit = 250;
    }

    for (int cand = 2; cand <= upper_limit; cand++) {
        int is_cand_prime = 1;

        for (int d = 2; d * d <= cand; d++) {
            if (cand % d == 0) {
                is_cand_prime = 0;
                break;
            }
        }

        if (is_cand_prime) {
            printf("Selected sampling interval: %d\n", cand);
            return cand;
        }
    }

    printf("No acceptable interval may exist in the configured range.\n");
    return -1;
}

int main(void) {
    int bound;

    printf("Enter latency bound: ");
    if (scanf("%d", &bound) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    find_prime_interval_algo(bound);

    return 0;
}
