/* Q1(e) (Method 1 - Geometric Calculator): Demonstrating preprocessor, file, parameter, and block scopes */

#include <stdio.h>

#define PI 3.141592653589793

int g_calculation_count = 0;

double calculate_area(double radius) {
    double area = PI * radius * radius;

    g_calculation_count++;

    return area;
}

double calculate_perimeter(double radius) {
    double perimeter = 2.0 * PI * radius;

    g_calculation_count++;

    return perimeter;
}

int main(void) {
    double radius = 0.0;
    double area = 0.0;
    double perimeter = 0.0;

    printf("Enter circle radius: ");
    if (scanf("%lf", &radius) != 1 || radius < 0.0) {
        printf("Invalid radius.\n");
        return 1;
    }

    area = calculate_area(radius);
    perimeter = calculate_perimeter(radius);

    printf("Area:      %.4f\n", area);
    printf("Perimeter: %.4f\n", perimeter);
    printf("Global operation counter: %d\n", g_calculation_count);

    return 0;
}
