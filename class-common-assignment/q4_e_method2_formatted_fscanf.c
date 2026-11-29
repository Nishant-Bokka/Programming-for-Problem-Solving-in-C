/* Q4(e) (Method 2 - Formatted Token Stream): Searches employees.txt using sequential fscanf reading */

#include <stdio.h>

int main(void) {
    FILE *fp = NULL;
    int query_id = 0;
    int id = 0;
    char name[50];
    double salary = 0.0;
    int match = 0;

    printf("Enter Employee ID to search: ");
    if (scanf("%d", &query_id) != 1) return 1;

    fp = fopen("employees.txt", "r");
    if (!fp) {
        printf("Database file 'employees.txt' missing.\n");
        return 1;
    }

    while (fscanf(fp, "%d %49s %lf", &id, name, &salary) == 3) {
        if (id == query_id) {
            printf("Matched Employee: ID=%d | Name=%s | Salary=%.2f\n", id, name, salary);
            match = 1;
            break;
        }
    }

    if (!match) {
        printf("ID %d not found.\n", query_id);
    }

    fclose(fp);

    return 0;
}
