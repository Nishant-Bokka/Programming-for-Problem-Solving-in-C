/* Q3(a) (Method 1 - Direct Memory Footprint): Compares memory allocation of struct vs union */

#include <stdio.h>

struct RecordStruct {
    int id;
    float score;
    char grade;
};

union RecordUnion {
    int id;
    float score;
    char grade;
};

int main(void) {
    struct RecordStruct s;
    union RecordUnion u;

    printf("Enter an ID (int) and a score (float): ");
    if (scanf("%d %f", &s.id, &s.score) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    s.grade = (s.score >= 50.0f) ? 'P' : 'F';

    printf("\n--- Structure Memory Behavior ---\n");
    printf("sizeof(struct RecordStruct): %u bytes\n", (unsigned int)sizeof(struct RecordStruct));
    printf("s.id = %d, s.score = %.2f, s.grade = %c\n", s.id, s.score, s.grade);

    printf("\n--- Union Memory Behavior ---\n");
    printf("sizeof(union RecordUnion):   %u bytes\n", (unsigned int)sizeof(union RecordUnion));

    u.id = s.id;
    printf("Assigned u.id = %d -> Reads u.id: %d\n", s.id, u.id);

    u.score = s.score;
    printf("Assigned u.score = %.2f -> Reads u.score: %.2f (u.id corrupted)\n", s.score, u.score);

    return 0;
}
