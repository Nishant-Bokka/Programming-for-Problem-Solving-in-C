/* Q3(a) (Method 2 - Discriminated Tagged Union): Variant record illustrating union memory conservation */

#include <stdio.h>

enum DataType { TYPE_INT, TYPE_FLOAT };

struct Variant {
    enum DataType type;
    union {
        int i_val;
        float f_val;
    } data;
};

int main(void) {
    struct Variant item;
    int choice = 0;

    printf("Choose data type to store (1 = Integer, 2 = Float): ");
    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
        printf("Invalid choice.\n");
        return 1;
    }

    if (choice == 1) {
        item.type = TYPE_INT;
        printf("Enter integer: ");
        if (scanf("%d", &item.data.i_val) != 1) return 1;
        printf("Stored as Integer: %d\n", item.data.i_val);
    } else {
        item.type = TYPE_FLOAT;
        printf("Enter float: ");
        if (scanf("%f", &item.data.f_val) != 1) return 1;
        printf("Stored as Float: %.4f\n", item.data.f_val);
    }

    printf("Size of tagged union container: %u bytes\n", (unsigned int)sizeof(item));

    return 0;
}
