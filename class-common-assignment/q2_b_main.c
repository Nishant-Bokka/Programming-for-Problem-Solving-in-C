/* Q2(b) (Method 1 - Traced Head Recursion): Computes factorial with winding and unwinding call trace */

#include <stdio.h>

long long factorial_traced(int n, int depth) {
    long long sub_result = 0;
    long long result = 0;

    for (int i = 0; i < depth; i++) {
        printf("  ");
    }
    printf("-> Call factorial(%d)\n", n);

    if (n <= 1) {
        for (int i = 0; i < depth; i++) {
            printf("  ");
        }
        printf("<- Base case reached: factorial(%d) = 1\n", n);
        return 1;
    }

    sub_result = factorial_traced(n - 1, depth + 1);
    result = (long long)n * sub_result;

    for (int i = 0; i < depth; i++) {
        printf("  ");
    }
    printf("<- Return %d * %lld = %lld\n", n, sub_result, result);

    return result;
}

int main(void) {
    int n = 0;
    long long answer = 0;

    printf("Enter a non-negative integer (e.g., 5): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\n--- Recursion Execution Trace ---\n");
    answer = factorial_traced(n, 0);

    printf("\nFinal Result: %d! = %lld\n", n, answer);

    return 0;
}
