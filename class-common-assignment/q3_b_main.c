/* Q3(b) (Method 1 - Direct and Pointer Access): Demonstrates dot (.) and arrow (->) operators */

#include <stdio.h>

struct Employee {
    int id;
    double salary;
};

int main(void) {
    struct Employee emp;
    struct Employee *ptr = &emp;

    printf("Enter Employee ID and Salary: ");
    if (scanf("%d %lf", &emp.id, &emp.salary) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nDirect member access via dot (.):\n");
    printf("  emp.id     = %d\n", emp.id);
    printf("  emp.salary = %.2f\n", emp.salary);

    printf("\nPointer member access via arrow (->):\n");
    printf("  ptr->id     = %d\n", ptr->id);
    printf("  ptr->salary = %.2f\n", ptr->salary);

    printf("\nEquivalent dereferenced syntax (*ptr).member:\n");
    printf("  (*ptr).id     = %d\n", (*ptr).id);
    printf("  (*ptr).salary = %.2f\n", (*ptr).salary);

    return 0;
}
