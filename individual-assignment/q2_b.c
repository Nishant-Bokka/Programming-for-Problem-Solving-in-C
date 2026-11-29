/* Q2(b): Ordered if-else control logic ensuring malformed code terminates burst */

#include <stdio.h>

int process_burst_token(int code, int *attempts, int *failures) {
    if (code != -1 && code != 0 && code != 1) {
        return -2;
    }

    if (code == -1) {
        return 3;
    }

    if (code == 1) {
        (*attempts)++;
        return 1;
    }

    if (code == 0) {
        (*attempts)++;
        (*failures)++;
        if (*failures >= 4) {
            return 2;
        }
        return 0;
    }

    return -2;
}

int main(void) {
    int stream[] = {0, 99, 0, -1, 1};
    int n = sizeof(stream) / sizeof(stream[0]);
    int attempts = 0;
    int failures = 0;

    for (int i = 0; i < n; i++) {
        int res = process_burst_token(stream[i], &attempts, &failures);

        if (res == -2) {
            printf("Record %d (code %d): Rejected without state change.\n", i, stream[i]);
        } else if (res == 3) {
            printf("Record %d (code %d): Malformed feedback terminated burst without success.\n", i, stream[i]);
            break;
        } else if (res == 1) {
            printf("Record %d (code %d): Success achieved.\n", i, stream[i]);
            break;
        } else if (res == 2) {
            printf("Record %d (code %d): Burst exhausted after 4 failures.\n", i, stream[i]);
            break;
        } else {
            printf("Record %d (code %d): Failure counted (%d/4).\n", i, stream[i], failures);
        }
    }

    return 0;
}
