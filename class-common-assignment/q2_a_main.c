/* Q2(a) (Method 1 - Countdown Comparison): Demonstrates recursion vs iterative while loop */

#include <stdio.h>

void countdown_recursive(int n) {
    if (n < 0) {
        return;
    }

    printf("%d ", n);
    countdown_recursive(n - 1);
}

void countdown_iterative(int n) {
    while (n >= 0) {
        printf("%d ", n);
        n--;
    }
}

int main(void) {
    int start = 0;

    printf("Enter countdown starting integer: ");
    if (scanf("%d", &start) != 1 || start < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Recursive countdown: ");
    countdown_recursive(start);
    printf("\n");

    printf("Iterative countdown: ");
    countdown_iterative(start);
    printf("\n");

    return 0;
}
