/* Q1(d): Prime search with explicit loop invariant verification */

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

int main(void) {
    int latency_bound;

    printf("Enter latency bound: ");
    if (scanf("%d", &latency_bound) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (latency_bound < 2) {
        printf("Exceptional Branch: No acceptable interval may exist in the configured range.\n");
        return 0;
    }

    int upper_limit = (latency_bound > 250) ? 250 : latency_bound;
    int found = -1;

    for (int cand = 2; cand <= upper_limit; cand++) {
        printf("Loop Invariant at cand=%d: No integer in [2, %d] is acceptable prime.\n", cand, cand - 1);

        if (is_prime(cand)) {
            found = cand;
            break;
        }
    }

    if (found != -1) {
        printf("Normal Branch: Selected prime interval = %d\n", found);
    } else {
        printf("No-Solution Branch: No acceptable interval may exist in the configured range.\n");
    }

    return 0;
}
