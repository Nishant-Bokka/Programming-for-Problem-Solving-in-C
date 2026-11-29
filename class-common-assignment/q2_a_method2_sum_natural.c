/* Q2(a) (Method 2 - Natural Sum): Compares recursive call stack with iterative loop accumulator */

#include <stdio.h>

long long sum_recursive(int n) {
    if (n <= 1) {
        return (n > 0) ? n : 0;
    }

    return (long long)n + sum_recursive(n - 1);
}

long long sum_iterative(int n) {
    long long total = 0;

    for (int i = 1; i <= n; i++) {
        total += i;
    }

    return total;
}

int main(void) {
    int n = 0;

    printf("Enter a positive integer n: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Sum using recursion: %lld\n", sum_recursive(n));
    printf("Sum using loop:      %lld\n", sum_iterative(n));

    return 0;
}
