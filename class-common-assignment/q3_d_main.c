/* Q3(d) (Method 1 - Return Output Structure): Computes student total marks returning new structure */

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    float marks[3];
};

struct StudentResult {
    char name[50];
    float total_marks;
};

struct StudentResult evaluate_student(struct Student s) {
    struct StudentResult res;

    strncpy(res.name, s.name, sizeof(res.name) - 1);
    res.name[sizeof(res.name) - 1] = '\0';
    res.total_marks = s.marks[0] + s.marks[1] + s.marks[2];

    return res;
}

int main(void) {
    struct Student input_stu;
    struct StudentResult output_res;

    printf("Enter student name: ");
    if (scanf("%49s", input_stu.name) != 1) return 1;

    printf("Enter marks in 3 subjects: ");
    if (scanf("%f %f %f", &input_stu.marks[0], &input_stu.marks[1], &input_stu.marks[2]) != 3) {
        return 1;
    }

    output_res = evaluate_student(input_stu);

    printf("\nStudent Result:\n");
    printf("  Name:        %s\n", output_res.name);
    printf("  Total Marks: %.2f / 300\n", output_res.total_marks);

    return 0;
}
