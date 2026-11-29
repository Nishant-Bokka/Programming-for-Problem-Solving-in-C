/* Q1(b) (Method 1 - Temporary Variable Swap): Call-by-reference parameter passing using pointers */

#include <stdio.h>

void swap(int *first, int *second) {
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void) {
    int x = 0;
    int y = 0;

    printf("Enter two integers (x and y): ");
    if (scanf("%d %d", &x, &y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Before swap: x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
