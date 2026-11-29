/* Q3(e) (Method 1 - Switch Menu Union): Computes area and perimeter of figures using shared union */

#include <stdio.h>

#define PI 3.141592653589793

union FigureDimension {
    double radius;
    struct {
        double length;
        double width;
    } rect;
    double side;
};

int main(void) {
    union FigureDimension fig;
    int choice = 0;
    double area = 0.0;
    double perimeter = 0.0;

    printf("Select Geometric Figure:\n");
    printf("  1. Circle\n  2. Rectangle\n  3. Square\nChoice: ");
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 3) {
        printf("Invalid figure.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Enter circle radius: ");
            if (scanf("%lf", &fig.radius) != 1 || fig.radius < 0.0) return 1;
            area = PI * fig.radius * fig.radius;
            perimeter = 2.0 * PI * fig.radius;
            break;

        case 2:
            printf("Enter rectangle length and width: ");
            if (scanf("%lf %lf", &fig.rect.length, &fig.rect.width) != 2) return 1;
            area = fig.rect.length * fig.rect.width;
            perimeter = 2.0 * (fig.rect.length + fig.rect.width);
            break;

        case 3:
            printf("Enter square side: ");
            if (scanf("%lf", &fig.side) != 1 || fig.side < 0.0) return 1;
            area = fig.side * fig.side;
            perimeter = 4.0 * fig.side;
            break;
    }

    printf("Area:      %.4f\n", area);
    printf("Perimeter: %.4f\n", perimeter);

    return 0;
}
