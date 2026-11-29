/* Q2(b) (Method 2 - Tail Recursion): Computes factorial using an accumulator parameter */

#include <stdio.h>

long long factorial_tail(int n, long long accumulator) {
    if (n <= 1) {
        return accumulator;
    }

    return factorial_tail(n - 1, accumulator * n);
}

int main(void) {
    int n = 0;
    long long result = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    result = factorial_tail(n, 1);

    printf("Tail-recursive Factorial: %d! = %lld\n", n, result);

    return 0;
}
