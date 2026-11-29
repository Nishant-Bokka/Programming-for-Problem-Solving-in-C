/* Q4(e) (Method 1 - Line Parsing with sscanf): Searches employees.txt record-by-record using fgets */

#include <stdio.h>

int main(void) {
    FILE *fp = NULL;
    char line[256];
    int target_id = 0;
    int emp_id = 0;
    char emp_name[50];
    double emp_salary = 0.0;
    int found = 0;

    FILE *setup = fopen("employees.txt", "w");
    if (setup) {
        fputs("101 Alice 55000.00\n", setup);
        fputs("102 Bob 62000.50\n", setup);
        fputs("103 Charlie 71000.00\n", setup);
        fclose(setup);
    }

    printf("Enter Employee ID to search (101, 102, 103): ");
    if (scanf("%d", &target_id) != 1) return 1;

    fp = fopen("employees.txt", "r");
    if (!fp) {
        printf("Error: employees.txt could not be opened.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        if (sscanf(line, "%d %49s %lf", &emp_id, emp_name, &emp_salary) == 3) {
            if (emp_id == target_id) {
                printf("Record Found:\n");
                printf("  ID:     %d\n", emp_id);
                printf("  Name:   %s\n", emp_name);
                printf("  Salary: %.2f\n", emp_salary);
                found = 1;
                break;
            }
        }
    }

    if (!found) {
        printf("Employee ID %d not found in database.\n", target_id);
    }

    fclose(fp);

    return 0;
}
