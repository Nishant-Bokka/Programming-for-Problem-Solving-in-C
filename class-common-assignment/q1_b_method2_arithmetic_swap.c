/* Q1(b) (Method 2 - Arithmetic XOR Swap): In-place call-by-reference swap without temporary variable */

#include <stdio.h>

void swap_xor(int *first, int *second) {
    if (first != second) {
        *first = *first ^ *second;
        *second = *first ^ *second;
        *first = *first ^ *second;
    }
}

int main(void) {
    int a = 0;
    int b = 0;

    printf("Enter two integers (a and b): ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Before swap: a = %d, b = %d\n", a, b);

    swap_xor(&a, &b);

    printf("After swap:  a = %d, b = %d\n", a, b);

    return 0;
}
