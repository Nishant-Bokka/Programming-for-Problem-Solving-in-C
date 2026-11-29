/* Q3(d) (Method 2 - Pointer Output Parameter): Fills result structure via reference pointer */

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    float marks[3];
};

struct StudentResult {
    char name[50];
    float total_marks;
    float percentage;
};

void compute_student_summary(const struct Student *input, struct StudentResult *output) {
    strncpy(output->name, input->name, sizeof(output->name) - 1);
    output->name[sizeof(output->name) - 1] = '\0';

    output->total_marks = input->marks[0] + input->marks[1] + input->marks[2];
    output->percentage = output->total_marks / 3.0f;
}

int main(void) {
    struct Student student;
    struct StudentResult result;

    printf("Enter student name: ");
    if (scanf("%49s", student.name) != 1) return 1;

    printf("Enter 3 subject marks: ");
    if (scanf("%f %f %f", &student.marks[0], &student.marks[1], &student.marks[2]) != 3) {
        return 1;
    }

    compute_student_summary(&student, &result);

    printf("Name:       %s\n", result.name);
    printf("Total:      %.2f\n", result.total_marks);
    printf("Percentage: %.2f%%\n", result.percentage);

    return 0;
}
