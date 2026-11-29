/* Q2(d): Boundary-value test table automated runner */

#include <stdio.h>

typedef enum { IN_PROGRESS, SUCCESS, EXHAUSTED, MALFORMED } BurstStatus;

BurstStatus run_stream(const int stream[], int n, int *out_att, int *out_fail) {
    int att = 0;
    int fail = 0;

    for (int i = 0; i < n; i++) {
        int code = stream[i];
        if (code != 0 && code != 1 && code != -1) continue;

        if (code == -1) {
            *out_att = att;
            *out_fail = fail;
            return MALFORMED;
        }
        if (code == 1) {
            att++;
            *out_att = att;
            *out_fail = fail;
            return SUCCESS;
        }
        if (code == 0) {
            att++;
            fail++;
            if (fail == 4) {
                *out_att = att;
                *out_fail = fail;
                return EXHAUSTED;
            }
        }
    }

    *out_att = att;
    *out_fail = fail;
    return IN_PROGRESS;
}

int main(void) {
    int t1[] = {0, 0, 0, 1};
    int t2[] = {0, 0, 0, 0};
    int t3[] = {0, 0, 0, 0, 0};
    int t4[] = {0, 0, 0, 0, -1};
    int t5[] = {0, 0, -1};

    struct {
        const char *name;
        int *stream;
        int len;
        BurstStatus expected;
    } cases[5] = {
        {"One Below Threshold", t1, 4, SUCCESS},
        {"Exact Threshold", t2, 4, EXHAUSTED},
        {"One Above (Extra)", t3, 5, EXHAUSTED},
        {"Conflicting Overlap", t4, 5, EXHAUSTED},
        {"Malformed Abort", t5, 3, MALFORMED}
    };

    const char *names[] = {"IN_PROGRESS", "SUCCESS", "EXHAUSTED", "MALFORMED"};

    printf("Case Name\t\tExpected\tActual\t\tAtt\tFail\tVerdict\n");
    printf("--------------------------------------------------------------------------------\n");

    for (int i = 0; i < 5; i++) {
        int att = 0, fail = 0;
        BurstStatus actual = run_stream(cases[i].stream, cases[i].len, &att, &fail);

        printf("%-20s\t%-10s\t%-10s\t%d\t%d\t%s\n", 
               cases[i].name, names[cases[i].expected], names[actual], 
               att, fail, (actual == cases[i].expected) ? "PASS" : "FAIL");
    }

    return 0;
}
