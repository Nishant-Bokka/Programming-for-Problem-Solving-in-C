/* Q1(e): Automated evaluation of five-case test suite */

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

int test_prime_interval(int latency_bound) {
    if (latency_bound < 2) {
        return -1;
    }

    int upper_limit = (latency_bound > 250) ? 250 : latency_bound;

    for (int cand = 2; cand <= upper_limit; cand++) {
        if (is_prime(cand)) {
            return cand;
        }
    }

    return -1;
}

int main(void) {
    int inputs[5] = {-10, 1, 2, 225, 289};
    int expected[5] = {-1, -1, 2, 2, 2};
    const char *fault_type[5] = {
        "Failure to guard against negative sign/underflow",
        "Sub-minimum boundary acceptance defect",
        "Off-by-one lower boundary rejection",
        "Flawed square root loop boundary termination",
        "Failure to enforce upper latency cap of 250"
    };

    printf("TC\tInput\tExpected\tActual\tStatus\tFault Tested\n");
    printf("--------------------------------------------------------------------------------------\n");

    for (int i = 0; i < 5; i++) {
        int actual = test_prime_interval(inputs[i]);
        int pass = (actual == expected[i]);

        printf("TC-%d\t%d\t%d\t\t%d\t%s\t%s\n", 
               i + 1, inputs[i], expected[i], actual, 
               pass ? "PASS" : "FAIL", fault_type[i]);
    }

    return 0;
}
