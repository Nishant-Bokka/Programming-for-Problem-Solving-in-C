/* Q1 Main: Interactive prime sampling interval selection under latency bound */

#include <stdio.h>

int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }

    for (int d = 3; d * d <= n; d += 2) {
        if (n % d == 0) {
            return 0;
        }
    }

    return 1;
}

int find_prime_interval(int latency_bound) {
    if (latency_bound < 2) {
        printf("Bound %d: No acceptable interval may exist in the configured range.\n", latency_bound);
        return -1;
    }

    int upper_limit = (latency_bound > 250) ? 250 : latency_bound;

    for (int cand = 2; cand <= upper_limit; cand++) {
        if (is_prime(cand)) {
            printf("Bound %d: Selected prime interval = %d\n", latency_bound, cand);
            return cand;
        }
    }

    printf("Bound %d: No acceptable interval may exist in the configured range.\n", latency_bound);
    return -1;
}

int main(void) {
    int latency_bound;

    printf("Enter latency bound: ");
    if (scanf("%d", &latency_bound) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    find_prime_interval(latency_bound);

    return 0;
}
