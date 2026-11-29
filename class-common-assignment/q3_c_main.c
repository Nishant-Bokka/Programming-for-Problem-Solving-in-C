/* Q3(c) (Method 1 - Pass by Value & Return Structure): Structure input and output via return value */

#include <stdio.h>

struct Vector2D {
    double x;
    double y;
};

struct Vector2D add_vectors(struct Vector2D a, struct Vector2D b) {
    struct Vector2D result;

    result.x = a.x + b.x;
    result.y = a.y + b.y;

    return result;
}

int main(void) {
    struct Vector2D v1 = {0.0, 0.0};
    struct Vector2D v2 = {0.0, 0.0};
    struct Vector2D sum = {0.0, 0.0};

    printf("Enter Vector 1 (x y): ");
    if (scanf("%lf %lf", &v1.x, &v1.y) != 2) return 1;

    printf("Enter Vector 2 (x y): ");
    if (scanf("%lf %lf", &v2.x, &v2.y) != 2) return 1;

    sum = add_vectors(v1, v2);

    printf("Vector Sum: (%.2f, %.2f)\n", sum.x, sum.y);

    return 0;
}
