/* Q5(c): Status-return-plus-output-pointers vs global state comparison */

#include <stdio.h>

int g_accepted = 10;

int process_global(int should_fail) {
    g_accepted++;

    if (should_fail) {
        return -1;
    }

    return 0;
}

int process_transactional(int should_fail, int *out_accepted) {
    int local_count = 0;
    local_count++;

    if (should_fail) {
        return -1;
    }

    (*out_accepted) += local_count;
    return 0;
}

int main(void) {
    int local_accepted = 10;

    printf("Initial: Global = %d, Transactional = %d\n", g_accepted, local_accepted);

    process_global(1);
    printf("After Failure (Global):        g_accepted = %d (FLAW: Corrupted state!)\n", g_accepted);

    process_transactional(1, &local_accepted);
    printf("After Failure (Transactional): local_accepted = %d (CORRECT: Clean abort)\n", local_accepted);

    return 0;
}
