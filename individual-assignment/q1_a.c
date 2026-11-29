/* Q1(a): Flawed naive primality check vs corrected sqrt(n) check */

#include <stdio.h>

int naive_is_prime(int n) {
    for (int d = 2; d < n; d++) {
        if (n % d == 0) {
            return 0;
        }
    }

    return 1;
}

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
    int test_values[] = {-5, 0, 1, 2, 4, 9, 17};
    int n = sizeof(test_values) / sizeof(test_values[0]);

    printf("Value\tNaive(d < n)\tCorrect(sqrt(n))\tVerdict\n");
    printf("------------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        int val = test_values[i];
        int res_naive = naive_is_prime(val);
        int res_correct = is_prime(val);

        printf("%d\t%s\t\t%s\t\t%s\n", 
               val, 
               res_naive ? "PRIME" : "NOT PRIME", 
               res_correct ? "PRIME" : "NOT PRIME",
               (res_naive != res_correct) ? "FLAW REVEALED" : "MATCH");
    }

    return 0;
}
