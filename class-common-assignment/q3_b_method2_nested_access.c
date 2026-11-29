/* Q3(b) (Method 2 - Nested Structure Member Access): Dot and arrow operators on nested structures */

#include <stdio.h>

struct Coordinates {
    double x;
    double y;
};

struct GeometricPoint {
    int point_id;
    struct Coordinates pos;
};

int main(void) {
    struct GeometricPoint pt;
    struct GeometricPoint *p_ref = &pt;

    printf("Enter Point ID and coordinates (X Y): ");
    if (scanf("%d %lf %lf", &pt.point_id, &pt.pos.x, &pt.pos.y) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Access via object (dot operator):   ID=%d, pos=(%.2f, %.2f)\n",
           pt.point_id, pt.pos.x, pt.pos.y);

    printf("Access via pointer (arrow operator): ID=%d, pos=(%.2f, %.2f)\n",
           p_ref->point_id, p_ref->pos.x, p_ref->pos.y);

    return 0;
}
