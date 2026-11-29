/* Q1(c): Order 1 pre-validation vs Order 2 post-validation evaluation */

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

int validate_first(int latency_bound) {
    if (latency_bound < 2 || latency_bound > 250) {
        return -1;
    }

    for (int cand = 2; cand <= latency_bound; cand++) {
        if (is_prime(cand)) {
            return cand;
        }
    }

    return -1;
}

int compute_first(int latency_bound) {
    int candidate = -1;

    for (int cand = 2; cand <= 1000; cand++) {
        if (is_prime(cand)) {
            candidate = cand;
            break;
        }
    }

    if (candidate > latency_bound || latency_bound < 2 || latency_bound > 250) {
        return -1;
    }

    return candidate;
}

int main(void) {
    int test_inputs[] = {-15, 1, 2, 250, 300};
    int n = sizeof(test_inputs) / sizeof(test_inputs[0]);

    printf("Input\tOrder 1 (Pre-Validate)\tOrder 2 (Post-Validate)\n");
    printf("------------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        int val = test_inputs[i];
        int r1 = validate_first(val);
        int r2 = compute_first(val);

        printf("%d\t%d\t\t\t%d\n", val, r1, r2);
    }

    return 0;
}
