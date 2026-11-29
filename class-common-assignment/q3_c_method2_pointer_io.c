/* Q3(c) (Method 2 - Pointer Input/Output): Pass const pointer as input and pointer as output */

#include <stdio.h>

struct Vector2D {
    double x;
    double y;
};

void scale_vector(const struct Vector2D *input, double factor, struct Vector2D *output) {
    output->x = input->x * factor;
    output->y = input->y * factor;
}

int main(void) {
    struct Vector2D original;
    struct Vector2D scaled;
    double factor = 1.0;

    printf("Enter 2D vector coordinates (x y): ");
    if (scanf("%lf %lf", &original.x, &original.y) != 2) return 1;

    printf("Enter scaling factor: ");
    if (scanf("%lf", &factor) != 1) return 1;

    scale_vector(&original, factor, &scaled);

    printf("Scaled Vector: (%.2f, %.2f)\n", scaled.x, scaled.y);

    return 0;
}
