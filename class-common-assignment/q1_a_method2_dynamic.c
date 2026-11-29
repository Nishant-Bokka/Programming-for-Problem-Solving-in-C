/* Q1(a) (Method 2 - Heap Allocation): Pointer dereferencing with dynamic memory */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *heap_ptr = (int *)malloc(sizeof(int));

    if (heap_ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter an integer value for heap storage: ");
    if (scanf("%d", heap_ptr) != 1) {
        printf("Invalid input.\n");
        free(heap_ptr);
        heap_ptr = NULL;
        return 1;
    }

    printf("Allocated heap address: %p\n", (void *)heap_ptr);
    printf("Value read via dereference (*heap_ptr): %d\n", *heap_ptr);

    *heap_ptr *= 2;

    printf("Doubled value via dereference: %d\n", *heap_ptr);

    free(heap_ptr);
    heap_ptr = NULL;

    return 0;
}
