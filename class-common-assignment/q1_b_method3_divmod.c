/* Q1(b) (Method 3 - Multiple Output Parameters): Returning quotient and remainder via pointers */

#include <stdio.h>

int divide_with_remainder(int dividend, int divisor, int *quotient, int *remainder) {
    if (divisor == 0) {
        return 0;
    }

    *quotient = dividend / divisor;
    *remainder = dividend % divisor;

    return 1;
}

int main(void) {
    int dividend = 0;
    int divisor = 0;
    int quotient = 0;
    int remainder = 0;

    printf("Enter dividend and divisor: ");
    if (scanf("%d %d", &dividend, &divisor) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (!divide_with_remainder(dividend, divisor, &quotient, &remainder)) {
        printf("Error: Division by zero is undefined.\n");
        return 1;
    }

    printf("Quotient:  %d\n", quotient);
    printf("Remainder: %d\n", remainder);

    return 0;
}
