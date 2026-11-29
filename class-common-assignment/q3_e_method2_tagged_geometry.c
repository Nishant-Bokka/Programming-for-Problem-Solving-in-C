/* Q3(e) (Method 2 - Tagged Union Functions): Dedicated calculation modules using discriminated union */

#include <stdio.h>

#define PI 3.141592653589793

enum ShapeKind { SHAPE_CIRCLE = 1, SHAPE_RECTANGLE = 2 };

union GeometryPayload {
    double radius;
    struct {
        double len;
        double wid;
    } box;
};

struct ShapeObject {
    enum ShapeKind kind;
    union GeometryPayload payload;
};

void calculate_shape_metrics(const struct ShapeObject *shape, double *area, double *peri) {
    if (shape->kind == SHAPE_CIRCLE) {
        *area = PI * shape->payload.radius * shape->payload.radius;
        *peri = 2.0 * PI * shape->payload.radius;
    } else if (shape->kind == SHAPE_RECTANGLE) {
        *area = shape->payload.box.len * shape->payload.box.wid;
        *peri = 2.0 * (shape->payload.box.len + shape->payload.box.wid);
    }
}

int main(void) {
    struct ShapeObject shape;
    int selection = 0;
    double area = 0.0;
    double perimeter = 0.0;

    printf("Choose shape (1 = Circle, 2 = Rectangle): ");
    if (scanf("%d", &selection) != 1 || (selection != 1 && selection != 2)) {
        printf("Invalid choice.\n");
        return 1;
    }

    shape.kind = (enum ShapeKind)selection;

    if (shape.kind == SHAPE_CIRCLE) {
        printf("Enter radius: ");
        if (scanf("%lf", &shape.payload.radius) != 1) return 1;
    } else {
        printf("Enter length and width: ");
        if (scanf("%lf %lf", &shape.payload.box.len, &shape.payload.box.wid) != 2) return 1;
    }

    calculate_shape_metrics(&shape, &area, &perimeter);

    printf("Computed Area:      %.4f\n", area);
    printf("Computed Perimeter: %.4f\n", perimeter);

    return 0;
}
