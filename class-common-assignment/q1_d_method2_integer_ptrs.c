/* Q1(d) (Method 2 - Integer Pointer Array): Indirect indexing using an array of pointers to integers */

#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;
    int *ptr_array[3];
    int index = 0;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    ptr_array[0] = &a;
    ptr_array[1] = &b;
    ptr_array[2] = &c;

    printf("Enter pointer array index (0 to 2) to read and modify: ");
    if (scanf("%d", &index) != 1 || index < 0 || index > 2) {
        printf("Index out of bounds.\n");
        return 1;
    }

    printf("Value at index %d: %d (Address: %p)\n", index, *ptr_array[index], (void *)ptr_array[index]);

    *ptr_array[index] += 100;

    printf("Updated values: a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}
