/* Q1(a) (Method 1 - Stack Variable): Pointer declaration, initialization, and dereferencing */

#include <stdio.h>

int main(void) {
    int value = 0;
    int *ptr = NULL;

    printf("Enter an integer value: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    ptr = &value;

    printf("Direct value: %d\n", value);
    printf("Address (&value): %p\n", (void *)&value);
    printf("Pointer target address (ptr): %p\n", (void *)ptr);
    printf("Dereferenced value (*ptr): %d\n", *ptr);

    *ptr = *ptr + 10;

    printf("Updated value via dereference: %d\n", *ptr);
    printf("Updated original variable: %d\n", value);

    return 0;
}
