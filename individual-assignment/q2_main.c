/* Q2 Main: Interactive retry burst evaluation controller */

#include <stdio.h>

typedef enum {
    IN_PROGRESS = 0,
    SUCCESS     = 1,
    EXHAUSTED   = 2,
    MALFORMED   = 3
} BurstStatus;

BurstStatus evaluate_burst(const int stream[], int n, int *attempts, int *failures) {
    *attempts = 0;
    *failures = 0;

    for (int i = 0; i < n; i++) {
        int code = stream[i];

        if (code != 1 && code != 0 && code != -1) {
            printf("Record %d (value %d): INVALID -> Discarded.\n", i, code);
            continue;
        }

        if (code == -1) {
            printf("Record %d: Malformed (-1) -> Terminated immediately.\n", i);
            return MALFORMED;
        }

        if (code == 1) {
            (*attempts)++;
            printf("Record %d: Success (1) on attempt %d.\n", i, *attempts);
            return SUCCESS;
        }

        if (code == 0) {
            (*attempts)++;
            (*failures)++;
            printf("Record %d: Failure (0) -> Attempt: %d, Failures: %d/4\n", i, *attempts, *failures);

            if (*failures == 4) {
                printf("Limit reached: Exactly 4 failures -> Exhaustion.\n");
                return EXHAUSTED;
            }
        }
    }

    return IN_PROGRESS;
}

int main(void) {
    int stream[32];
    int n;
    int attempts = 0;
    int failures = 0;

    printf("Enter number of feedback codes to process: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 32) {
        printf("Invalid count.\n");
        return 1;
    }

    printf("Enter %d feedback code(s) (1=Success, 0=Failure, -1=Malformed, other=Invalid):\n", n);
    for (int i = 0; i < n; i++) {
        printf("Code %d: ", i + 1);
        if (scanf("%d", &stream[i]) != 1) {
            printf("Failed to read code.\n");
            return 1;
        }
    }

    printf("\n--- Burst Evaluation Results ---\n");
    BurstStatus status = evaluate_burst(stream, n, &attempts, &failures);

    const char *status_str[] = {"IN_PROGRESS", "SUCCESS", "EXHAUSTED", "MALFORMED"};
    printf("Final Status: %s | Total Attempts: %d | Total Failures: %d\n", 
           status_str[status], attempts, failures);

    return 0;
}
