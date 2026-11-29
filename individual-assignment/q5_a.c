/* Q5(a): Pass-by-value vs pass-by-pointer stack frame isolation demonstration */

#include <stdio.h>

void bad_increment(int count) {
    count++;
    printf("  Inside bad_increment (Local stack copy): count = %d\n", count);
}

void good_increment(int *count) {
    (*count)++;
    printf("  Inside good_increment (Dereferenced pointer): *count = %d\n", *count);
}

int main(void) {
    int accepted = 10;

    printf("Initial accepted = %d\n\n", accepted);

    printf("Calling bad_increment(accepted):\n");
    bad_increment(accepted);
    printf("After bad_increment: accepted = %d (FLAW: Caller variable unchanged!)\n\n", accepted);

    printf("Calling good_increment(&accepted):\n");
    good_increment(&accepted);
    printf("After good_increment: accepted = %d (CORRECT: Caller variable updated)\n", accepted);

    return 0;
}
