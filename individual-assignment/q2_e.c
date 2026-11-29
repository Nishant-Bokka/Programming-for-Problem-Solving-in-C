/* Q2(e): State-update invariant verification on rejected records */

#include <stdio.h>
#include <assert.h>

int main(void) {
    int attempts = 2;
    int failures = 2;
    int status = 0;

    int rejected_codes[] = {99, -5, 42, 7};
    int n = sizeof(rejected_codes) / sizeof(rejected_codes[0]);

    printf("Initial State: Attempts = %d, Failures = %d, Status = %d\n", attempts, failures, status);

    for (int i = 0; i < n; i++) {
        int code = rejected_codes[i];
        int prev_attempts = attempts;
        int prev_failures = failures;
        int prev_status = status;

        if (code != 1 && code != 0 && code != -1) {
            printf("Received rejected code %d -> No state update performed.\n", code);
        }

        assert(attempts == prev_attempts);
        assert(failures == prev_failures);
        assert(status == prev_status);
    }

    printf("Invariant Verified: State(t+1) == State(t) for all rejected records.\n");
    return 0;
}
